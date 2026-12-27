// cLightBulb.cpp: the light bulb. The whole module, functions in address order.
#include "cLightBulb.h"

short cLightBulb::sCount = 0;
cFrameSet* cLightBulb::sFrames;

// 0x00448fe8 MATCH flags=-3 -r- -O1 -Ov size=171
void cLightBulb::Init()
{
    if (sCount == 0)
        sFrames = new cFrameSet(1016);
    sCount++;
    fType = 'bulb';
    fBounds = sFrames->Bounds(1);
    fSent = 1;
    fNameId = 1016;
}

// 0x00449093 MATCH flags=-3 -r- -O1 -Ov size=381
cLightBulb::cLightBulb(cPoint p)
{
    Init();
    fPos = p - sFrames->Bounds(1).Center();
    LoadConnections(1016);
    Redraw();
}

// 0x00449210 MATCH flags=-3 -r- -O1 -Ov size=75
cLightBulb::cLightBulb(GadgetFile* file) : cGadget(file)
{
    Init();
    LoadConnections(1016);
    Redraw();
}

// 0x0044925b MATCH flags=-3 -r- -O1 -Ov size=102
cLightBulb::~cLightBulb()
{
    sCount--;
    if (sCount == 0)
    {
        delete sFrames;
        sFrames = 0;
    }
}

// 0x004492c1 MATCH flags=-3 -r- -O1 -Ov size=349
void cLightBulb::Draw(cGraphicPort* port, cRect* clip)
{
    cRect r;
    r = *clip & Offset(fPos, fBounds);
    if (!r.IsEmpty())
    {
        if (fState)
            sFrames->Draw(2, fPos, *clip, port);
        else
            sFrames->Draw(1, fPos, *clip, port);
    }
}

// 0x0044941e MATCH flags=-3 -r- -O1 -Ov size=24
void cLightBulb::Reset()
{
    cGadget::Reset();
    fState = 0;
}

// 0x00449436 MATCH flags=-3 -r- -O1 -Ov size=96
void cLightBulb::Update()
{
    unsigned char on = Input(0) == 0 ? 0 : 1;
    if (on != fState)
    {
        Redraw();
        fState = on;
        Redraw();
    }
}
