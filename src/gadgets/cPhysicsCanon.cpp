// cPhysicsCanon.cpp: the cannon. Functions in address order.
#include <math.h>
#include "cPhysicsCanon.h"
#include "cDialogControl.h"
#include "Sound.h"

extern int fn_0041c23b(void* dialog, short n);      // guess: the n-th control of a kind
extern int fn_0041c25b(void* dialog, short n);
extern void* fn_0041c1f9(void* dialog, unsigned short n);
extern int fn_0041a396(void* list, short n);        // guess: the n-th value of a control
extern void fn_00417c7b(void* control, int value);  // guess: sets the value of a control
extern double fn_004110c3(char* text);              // the number that a text says
extern long fn_00439e3d(double value);              // a number as a long, held inside the range of one
class cUnknown4a2848;                               // guess: the open worksheet; the class is not identified
extern cUnknown4a2848* gUnknown4a2848;              // 0x004a2848
unsigned long Ticks(cUnknown4a2848* p);             // 0x00424a89

extern double gDropHeights[];                       // 0x004903bc by the chosen place
extern double gGravities[];                         // 0x004903ec by the chosen world

short cPhysicsCanon::sCount = 0;
// 24791, 1000, 561 and 90 miles an hour in feet a second, as the values the program holds. guess: the source may have
// written them as products; bcc452-r folds 1000 * (22.0 / 15) one bit away from the exe's value.
double cPhysicsCanon::sSpeeds[5] = { 36360.13333333333, 1466.6666666666665, 822.8, 132 };
cFrameSet* cPhysicsCanon::sFrames;

// 0x0044f498 MATCH flags=-3 -r- -O1 -Ov size=136
void cPhysicsCanon::Init()
{
    if (sCount == 0)
    {
        sFrames = new cFrameSet(1002);
        LoadSound(1002);
    }
    sCount++;
    fSent = 1;
    fNameId = 1002;
}

// 0x0044f520 MATCH flags=-3 -r- -O1 -Ov size=446
cPhysicsCanon::cPhysicsCanon(cPoint p)
{
    Init();
    fType = 'Cano';
    fBounds = sFrames->Bounds(1);
    cRect& r = sFrames->Bounds(1);
    fPos = p - r.Center();
    LoadConnections(1002);
    Reset();
    fSettings.fUnknown04[1] = 2;
    Redraw();
}

// 0x0044f6de MATCH flags=-3 -r- -O1 -Ov size=135
cPhysicsCanon::cPhysicsCanon(GadgetFile* file) : cGadget(file)
{
    Init();
    fType = 'Cano';
    fBounds = sFrames->Bounds(1);
    LoadConnections(1002);
    Reset();
    Redraw();
}

// 0x0044f765 MATCH flags=-3 -r- -O1 -Ov size=43
void cPhysicsCanon::Reset()
{
    cGadget::Reset();
    fFired = fDown = fAcross = 0;
}

// 0x0044f790 MATCH flags=-3 -r- -O1 -Ov size=113
cPhysicsCanon::~cPhysicsCanon()
{
    sCount--;
    if (sCount == 0)
    {
        delete sFrames;
        sFrames = 0;
        UnloadSound(1002);
    }
}

// 0x0044f801 MATCH flags=-3 -r- -O1 -Ov size=17
unsigned char cPhysicsCanon::HasState(unsigned short output)
{
    return fSettings.fUnknown04[1] == 2 ? 1 : 0;
}

// 0x0044f812 MATCH flags=-3 -r- -O1 -Ov size=36
char cPhysicsCanon::HasNumber(unsigned short output)
{
    return !HasState(output);
}

// 0x0044f836 MATCH flags=-3 -r- -O1 -Ov size=471
void cPhysicsCanon::Draw(cGraphicPort* port, cRect* clip)
{
    cRect r;
    r = *clip & (fBounds + fPos);
    if (!r.IsEmpty())
    {
        sFrames->Draw(1, fPos, *clip, port);
        sFrames->Draw(3, fPos + cPoint(19, 5) + cPoint(fAcross, fDown), *clip, port);
    }
}

// 0x0044fa0d MATCH flags=-3 -r- -O1 -Ov size=228
void cPhysicsCanon::Unknown08()
{
    cGadget::Unknown08();
    fHeight = fSettings.fUnknown04[0] ? fn_004110c3(fSettings.fTexts[0]) : gDropHeights[fSettings.fUnknown08[2]];
    fFallTime = sqrt(2.0f * fHeight / gGravities[fSettings.fUnknown08[1]]);
    switch (fSettings.fUnknown04[1])
    {
    case 1:
        fNumber = fHeight;
        break;
    case 0:
        fNumber = 0;
        break;
    case 2:
        fState = 0;
        break;
    case 3:
        fNumber = 0;
        break;
    }
    fUnknown13f = 1;
}

// OPEN: the code is the same. The long double 1.0 / 60 in the data differs: see reddington/GAPS.md, 0x00450aff.
// Gate line:
// DIFFERENT byte 772 (address 0x0044fdf5) differs;
// DISTANCE order=4 size=0 slots=0 regs_local=0 regs_eval=0 bytes=2
// 0x0044faf1 OPEN flags=-3 -r- -O1 -Ov size=816
void cPhysicsCanon::Update()
{
    if (fUnknown13f)
    {
        if (fFired)
        {
            double t = (Ticks(gUnknown4a2848) - fFired) / 60.0;
            double speed = gGravities[fSettings.fUnknown08[1]] * t;
            double fallen = speed * t * 0.5f;
            if (fHeight < 1e-100 || fFallTime < 1e-100)
            {
                fDown = 66;
                fAcross = 158;
            }
            else
            {
                fDown = fn_00439e3d(fallen / fHeight * 66.0f);
                fAcross = fn_00439e3d(t / fFallTime * 158.0f);
            }
            switch (fSettings.fUnknown04[1])
            {
            case 1:
                fNumber = fHeight - fallen;
                break;
            case 0:
                fNumber = t * sSpeeds[fSettings.fUnknown08[0]];
                break;
            case 3:
                fNumber = sqrt(sSpeeds[fSettings.fUnknown08[0]] * sSpeeds[fSettings.fUnknown08[0]] + speed * speed);
                fNumber = fNumber * (15.0 / 22);
                break;
            }
            if (fAcross >= 158)
            {
                fUnknown13f = 0;
                fDown = 66;
                fAcross = 158;
                PlaySound(1002, 0);
                fFired = 0;
                Send(1);
                switch (fSettings.fUnknown04[1])
                {
                case 1:
                    fNumber = 0;
                    break;
                case 0:
                    fNumber = sSpeeds[fSettings.fUnknown08[0]] * fFallTime;
                    break;
                case 2:
                    fState = 1;
                    break;
                case 3:
                    speed = gGravities[fSettings.fUnknown08[1]] * fFallTime;
                    fNumber = sqrt(sSpeeds[fSettings.fUnknown08[0]] * sSpeeds[fSettings.fUnknown08[0]] + speed * speed);
                    fNumber = fNumber * (15.0 / 22);
                    break;
                }
            }
            Redraw();
        }
        else if (Input(0) != 0.0f)
            fFired = Ticks(gUnknown4a2848);
    }
}

// 0x0044fe21 MATCH flags=-3 -r- -O1 -Ov size=113
void cPhysicsCanon::Unknown18(void* dialog)
{
    fn_00417c7b((void*)fn_0041c25b(dialog, 2), fn_0041a396((void*)fn_0041c23b(dialog, 0), 0));
    fn_00417c7b(fn_0041c1f9(dialog, 0), fn_0041a396((void*)fn_0041c23b(dialog, 0), 1));
    cGadget::Unknown18(dialog);
}
