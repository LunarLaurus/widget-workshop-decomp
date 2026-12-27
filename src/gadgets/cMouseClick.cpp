// cMouseClick.cpp: the gadget that is on while the mouse button is down. The whole module, functions in address order.
#include "cMouseClick.h"

extern unsigned char fn_00415284();                          // whether the mouse button is down

short cMouseClick::sCount = 0;
cFrameSet* cMouseClick::sFrames;

// 0x0044a8b0 MATCH flags=-3 -r- -O1 -Ov size=125
void cMouseClick::Init()
{
    if (sCount == 0)
        sFrames = new cFrameSet(1040);
    sCount++;
    fSent = 1;
    fNameId = 2032;
}

// 0x0044a92d MATCH flags=-3 -r- -O1 -Ov size=449
cMouseClick::cMouseClick(cPoint p)
{
    Init();
    fType = 'MsCl';
    fBounds = sFrames->Bounds(2);
    fPos = p - sFrames->Bounds(2).Center();
    LoadConnections(1040);
    Reset();
    fArmed = 0;
    Redraw();
}

// 0x0044aaee MATCH flags=-3 -r- -O1 -Ov size=145
cMouseClick::cMouseClick(GadgetFile* file) : cGadget(file)
{
    Init();
    fType = 'MsCl';
    fBounds = sFrames->Bounds(2);
    LoadConnections(1040);
    Reset();
    fArmed = 0;
    Redraw();
}

// 0x0044ab7f MATCH flags=-3 -r- -O1 -Ov size=24
void cMouseClick::Reset()
{
    cGadget::Reset();
    fArmed = 0;
}

// 0x0044ab97 MATCH flags=-3 -r- -O1 -Ov size=283
void cMouseClick::Draw(cGraphicPort* port, cRect* clip)
{
    cRect r;
    r = *clip & (fBounds + fPos);
    if (!r.IsEmpty())
        sFrames->Draw(fState ? 1 : 2, fPos, *clip, port);
}

// 0x0044acb2 MATCH flags=-3 -r- -O1 -Ov size=102
cMouseClick::~cMouseClick()
{
    sCount--;
    if (sCount == 0)
    {
        delete sFrames;
        sFrames = 0;
    }
}

// 0x0044ad18 MATCH flags=-3 -r- -O1 -Ov size=7
unsigned char cMouseClick::HasState(unsigned short output)
{
    return 1;
}

// 0x0044ad1f MATCH flags=-3 -r- -O1 -Ov size=39
void cMouseClick::Unknown08()
{
    cGadget::Unknown08();
    if (fState)
        Send(0);
}

// 0x0044ad46 MATCH flags=-3 -r- -O1 -Ov size=106
void cMouseClick::Update()
{
    unsigned char down = fn_00415284();

    if (!down)
        fArmed = 1;
    if (fArmed && down != fState)
    {
        fState = down;
        Redraw();
        if (fState == 1)
            Send(0);
    }
}
