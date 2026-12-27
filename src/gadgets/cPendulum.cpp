// cPendulum.cpp: the pendulum. Functions in address order.
#include <math.h>
#include "cPendulum.h"
#include "cDC.h"
#include "cPen.h"
#include "Sound.h"

extern int fn_0041c23b(void* dialog, short n);      // guess: the n-th control of a kind
extern int fn_0041c25b(void* dialog, short n);
extern void* fn_0041c1f9(void* dialog, unsigned short n);
extern int fn_0041a396(void* list, short n);        // guess: the n-th value of a control
extern void fn_00417c7b(void* control, int value);  // guess: sets the value of a control
extern double fn_004110c3(char* text);              // the number that a text says
class cUnknown4a2848;
extern cUnknown4a2848* gUnknown4a2848;              // 0x004a2848
unsigned long Ticks(cUnknown4a2848* p);             // 0x00424a89

extern double gDropHeights[];                       // 0x004903bc by the chosen place
extern double gGravities[];                         // 0x004903ec by the chosen world

inline short Across(const cPoint& p)        { return p.h; }     // guess: the exe reads the hub through a kept pointer
inline short Down(const cPoint& p)          { return p.v; }

static double sRest = 1.5 * 3.141592653589;         // 0x0049aaa4 the angle of a pendulum that hangs still

cFrameSet* cPendulum::sFrames;
short cPendulum::sCount;
cPointSet cPendulum::sPoints;

// 0x0044e944 MATCH flags=-3 -r- -O1 -Ov size=193
void cPendulum::Init()
{
    if (sCount == 0)
    {
        sFrames = new cFrameSet(1000);
        sPoints.Load(1000);
        LoadSound(1000);
    }
    sCount++;
    fType = 'Pend';
    fBounds = sFrames->Bounds(1);
    fNameId = 1000;
}

// 0x0044ea05 MATCH flags=-3 -r- -O1 -Ov size=393
cPendulum::cPendulum(cPoint p)
{
    Init();
    fPos = p - fBounds.Center();
    LoadConnections(1000);
    Reset();
    fSettings.fUnknown04[1] = 1;
    fSettings.fUnknown08[0] = 2;
    Redraw();
}

// 0x0044eb8e MATCH flags=-3 -r- -O1 -Ov size=87
cPendulum::cPendulum(GadgetFile* file) : cGadget(file)
{
    Init();
    LoadConnections(1000);
    Reset();
    Redraw();
}

// 0x0044ebe5 MATCH flags=-3 -r- -O1 -Ov size=17
unsigned char cPendulum::HasState(unsigned short output)
{
    return fSettings.fUnknown04[1] ? 1 : 0;
}

// 0x0044ebf6 MATCH flags=-3 -r- -O1 -Ov size=36
char cPendulum::HasNumber(unsigned short output)
{
    return !(unsigned char)HasState(output);
}

// 0x0044ec1a MATCH flags=-3 -r- -O1 -Ov size=49
void cPendulum::Reset()
{
    cGadget::Reset();
    fPhase = fLast = sRest;
    fStart = 0;
}

// 0x0044ec4b MATCH flags=-3 -r- -O1 -Ov size=1040
void cPendulum::Draw(cGraphicPort* port, cRect* clip)
{
    cRect r;
    r = *clip & (fBounds + fPos);
    if (r.IsEmpty())
        return;

    sFrames->Draw(1, fPos, *clip, port);

    int dx, dy;
    float swing;
    int halfWidth, halfHeight;
    swing = sin(fPhase) * (3.141592653589 * 0.2);
    dy = cos(swing) * 74.0f;
    dx = sin(swing) * 74.0f;

    CPen pen(0, 0, 0xffff);
    CDC* dc = &port->fDC;
    CPen* old = dc->SelectObject(&pen);
    cRect bob = sFrames->Bounds(2);
    halfWidth = (short)(bob.right - bob.left) / 2;
    halfHeight = (short)(bob.bottom - bob.top) / 2;
    int x = Across(sPoints[0]) + fPos.h;
    int y = Down(sPoints[0]) + fPos.v;
    dc->MoveTo(x, y);
    dc->LineTo(x + dx, y + dy);
    sFrames->Draw(2, fPos + sPoints[0] + cPoint(dx - halfWidth, dy - halfHeight), *clip, port);
    dc->SelectObject(old);
}

// 0x0044f05b MATCH flags=-3 -r- -O1 -Ov size=124
cPendulum::~cPendulum()
{
    sCount--;
    if (sCount == 0)
    {
        delete sFrames;
        sFrames = 0;
        UnloadSound(1000);
        sPoints.Unload();
    }
}

// OPEN: the code is the same. The long double 1 / 2pi in the data differs: see reddington/GAPS.md, 0x00450aff.
// Gate line:
// DIFFERENT byte 64 (address 0x0044f117) differs;
// DISTANCE order=8 size=0 slots=0 regs_local=1 regs_eval=0 bytes=3
// 0x0044f0d7 OPEN flags=-3 -r- -O1 -Ov size=96
double Side(double angle)                           // guess: which side of the middle, as 1 or -1
{
    double whole;
    return modf(angle / (2 * 3.141592653589), &whole) < 0.5f ? 1.0 : -1.0;
}

// 0x0044f137 MATCH flags=-3 -r- -O1 -Ov size=128
void cPendulum::Unknown08()
{
    cGadget::Unknown08();
    double length;
    if (fSettings.fUnknown04[0])
        length = fn_004110c3(fSettings.fTexts[0]);
    else
        length = gDropHeights[fSettings.fUnknown08[0]];
    fPeriod = sqrt(length / gGravities[fSettings.fUnknown08[1]]) * (2 * 3.141592653589);
}

// OPEN: the code is the same. The long double 1.0 / 60 in the data differs: see reddington/GAPS.md, 0x00450aff.
// Gate line:
// DIFFERENT byte 452 (address 0x0044f37b) differs;
// DISTANCE order=7 size=0 slots=0 regs_local=1 regs_eval=0 bytes=2
// 0x0044f1b7 OPEN flags=-3 -r- -O1 -Ov size=476
void cPendulum::Update()
{
    if (TimeOver(6))
    {
        if (fStart)
        {
            double seconds = (Ticks(gUnknown4a2848) - fStart) / 60.0;
            if (fPeriod != 0.0f)
                fPhase = 2 * 3.141592653589 * seconds / fPeriod + sRest;
            else
                fPhase = sRest;
            char crossed = 0;
            if (Side(fLast) * Side(fPhase) < 0.0f)
                crossed = 1;
            switch (fSettings.fUnknown04[1])
            {
            case 0:
                fNumber = fPeriod;
                fState = 0;
                break;
            case 1:
                fState = crossed;
                fNumber = 0;
                break;
            }
            fLast = fPhase;
            if (crossed)
            {
                PlaySound(1000, 0);
                Send(1);
            }
            Redraw();
        }
        else if (Input(0) != 0.0f)
            fStart = Ticks(gUnknown4a2848);
    }
}

// 0x0044f393 MATCH flags=-3 -r- -O1 -Ov size=113 behind=62
void cPendulum::Unknown18(void* dialog)
{
    fn_00417c7b((void*)fn_0041c25b(dialog, 0), fn_0041a396((void*)fn_0041c23b(dialog, 0), 0));
    fn_00417c7b(fn_0041c1f9(dialog, 0), fn_0041a396((void*)fn_0041c23b(dialog, 0), 1));
    cGadget::Unknown18(dialog);
}
