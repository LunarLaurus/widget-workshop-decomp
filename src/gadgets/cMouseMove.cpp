// cMouseMove.cpp: the gadget that measures the mouse. The whole module, functions in address order.
#include <math.h>
#include "cMouseMove.h"

class cUnknown4a2848;
extern cUnknown4a2848* gUnknown4a2848;              // 0x004a2848
unsigned long Ticks(cUnknown4a2848* p);             // 0x00424a89
extern void fn_004153ac(Point* at);                 // guess: where the mouse is
extern int fn_00415208();                           // whether the mouse button is down

short cMouseMove::sCount = 0;
cFrameSet* cMouseMove::sFrames;

// 0x0044ae04 MATCH flags=-3 -r- -O1 -Ov size=161
void cMouseMove::Init()
{
    if (sCount == 0)
        sFrames = new cFrameSet(1039);
    sCount++;
    fSent = 1;
    fNameId = 2029;
    fUnknown02b = 0;
    fPrevious = 0;
    fNext = 0;
}

// 0x0044aea5 MATCH flags=-3 -r- -O1 -Ov size=463
cMouseMove::cMouseMove(cPoint p)
{
    Init();
    fType = 'MsMv';
    fBounds = sFrames->Bounds(1);
    fPos = p - sFrames->Bounds(1).Center();
    LoadConnections(1039);
    Reset();
    Redraw();
}

// 0x0044b074 MATCH flags=-3 -r- -O1 -Ov size=159
cMouseMove::cMouseMove(GadgetFile* file) : cGadget(file)
{
    Init();
    fType = 'MsMv';
    fBounds = sFrames->Bounds(1);
    LoadConnections(1039);
    Reset();
    Redraw();
}

// 0x0044b113 MATCH flags=-3 -r- -O1 -Ov size=276
void cMouseMove::Draw(cGraphicPort* port, cRect* clip)
{
    cRect r;
    r = *clip & (fBounds + fPos);
    if (!r.IsEmpty())
        sFrames->Draw(fFrame, fPos, *clip, port);
}

// 0x0044b227 MATCH flags=-3 -r- -O1 -Ov size=67
void cMouseMove::Reset()
{
    cGadget::Reset();
    fn_004153ac(&fLast);
    fFrame = 1;
    fPrevious = 0;
    fNext = 0;
}

// 0x0044b26a MATCH flags=-3 -r- -O1 -Ov size=5
void cMouseMove::Unknown05(cPoint at)
{
}

// 0x0044b26f MATCH flags=-3 -r- -O1 -Ov size=102
cMouseMove::~cMouseMove()
{
    sCount--;
    if (sCount == 0)
    {
        delete sFrames;
        sFrames = 0;
    }
}

// 0x0044b2d5 MATCH flags=-3 -r- -O1 -Ov size=7
char cMouseMove::HasNumber(unsigned short output)
{
    return 1;
}

static double sSpeed = 0;                           // 0x00499fd8

// OPEN: the code is the same. The long double 1.0 / 72 in the data differs: see reddington/GAPS.md, 0x00450aff.
// Gate line: DIFFERENT byte 488 (address 0x0044b4c4) differs;
// DISTANCE order=5 size=0 slots=0 regs_local=0 regs_eval=0 bytes=3
// 0x0044b2dc OPEN flags=-3 -r- -O1 -Ov size=516
void cMouseMove::Update()
{
    cPoint now;
    fn_004153ac(&now);
    double up;
    double across;
    double distance;
    long frame;
    if (fLast != now)
    {
        if (fn_00415208())
        {
            up = now.h - fLast.h;
            across = now.v - fLast.v;
            distance = sqrt(up * up + across * across);
        }
        else
            distance = 0;
        fLast = now;
    }
    else
        distance = 0;
    fNumber += distance / 72.0;
    if (distance != 0)
        Send(0);
    unsigned long ticks = Ticks(gUnknown4a2848);
    if (ticks > fNext)
    {
        sSpeed = (fNumber - fPrevious) / (ticks - fNext + 5) * 30.0f;
        fNext = ticks + 5;
        fPrevious = fNumber;
        if (sSpeed > 5.0f)
            frame = 3;
        else if (sSpeed < 1.5f)
            frame = 1;
        else
            frame = 2;
        if (fFrame != frame)
        {
            fFrame = frame;
            Redraw();
        }
    }
}
