// cSwitch.cpp: the switch that a click turns on and off. The whole module, functions in address order.
#include "cSwitch.h"
#include "Sound.h"

short cSwitch::sCount = 0;
cFrameSet* cSwitch::sFrames;

// 0x00459880 MATCH flags=-3 -r- -O1 -Ov size=26
void cSwitch::Unknown20(int unknown)
{
    fState = fSettings.fUnknown04[0] ? 1 : 0;
}

// 0x0045989a MATCH flags=-3 -r- -O1 -Ov size=192
void cSwitch::Init()
{
    if (sCount == 0)
        sFrames = new cFrameSet(1012);
    sCount++;
    fType = 'swit';
    fBounds = sFrames->Bounds(2);
    fSent = 1;
    fNameId = 1012;
    fState = fSettings.fUnknown04[0] ? 1 : 0;
}

// 0x0045995a MATCH flags=-3 -r- -O1 -Ov size=381
cSwitch::cSwitch(cPoint p)
{
    Init();
    fPos = p - sFrames->Bounds(2).Center();
    LoadConnections(1012);
    Redraw();
}

// 0x00459ad7 MATCH flags=-3 -r- -O1 -Ov size=75
cSwitch::cSwitch(GadgetFile* file) : cGadget(file)
{
    Init();
    LoadConnections(1012);
    Redraw();
}

// 0x00459b22 MATCH flags=-3 -r- -O1 -Ov size=283
void cSwitch::Draw(cGraphicPort* port, cRect* clip)
{
    cRect r;
    r = *clip & (fBounds + fPos);
    if (!r.IsEmpty())
        sFrames->Draw(fState ? 1 : 2, fPos, *clip, port);
}

// 0x00459c3d MATCH flags=-3 -r- -O1 -Ov size=81
void cSwitch::Unknown05(cPoint at)
{
    fState = fState ? 0 : 1;
    if (fState)
        Send(0);
    Redraw();
    PlaySound(1012, 0);
}

// 0x00459c8e MATCH flags=-3 -r- -O1 -Ov size=39
void cSwitch::Unknown08()
{
    cGadget::Unknown08();
    if (fState)
        Send(0);
}

// 0x00459cb5 MATCH flags=-3 -r- -O1 -Ov size=35
void cSwitch::Reset()
{
    cGadget::Reset();
    fState = fSettings.fUnknown04[0] ? 1 : 0;
}

// 0x00459cd8 MATCH flags=-3 -r- -O1 -Ov size=102
cSwitch::~cSwitch()
{
    sCount--;
    if (sCount == 0)
    {
        delete sFrames;
        sFrames = 0;
    }
}

// 0x00459d3e MATCH flags=-3 -r- -O1 -Ov size=7
unsigned char cSwitch::HasState(unsigned short output)
{
    return 1;
}
