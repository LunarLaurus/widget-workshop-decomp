// cOrGate.cpp: the gadget that is on when an input is on. The whole module, functions in address order.
#include "cOrGate.h"

short cOrGate::sCount;
cFrameSet* cOrGate::sFrames;

// 0x0044e464 MATCH flags=-3 -r- -O1 -Ov size=171
void cOrGate::Init()
{
    if (sCount == 0)
        sFrames = new cFrameSet(1030);
    sCount++;
    fType = 'OrGa';
    fBounds = sFrames->Bounds(1);
    fSent = 1;
    fNameId = 2009;
}

// 0x0044e50f MATCH flags=-3 -r- -O1 -Ov size=392
cOrGate::cOrGate(cPoint p) : cGate(p)
{
    Init();
    fPos = p - sFrames->Bounds(1).Center();
    LoadConnections(1030);
    Redraw();
}

// 0x0044e697 MATCH flags=-3 -r- -O1 -Ov size=75
cOrGate::cOrGate(GadgetFile* file) : cGate(file)
{
    Init();
    LoadConnections(1030);
    Redraw();
}

// 0x0044e6e2 MATCH flags=-3 -r- -O1 -Ov size=160
void cOrGate::Update()
{
    char a = (Input(0) == 0.0) ? 0 : 1;
    char b = (Input(1) == 0.0) ? 0 : 1;
    fState = a || b;
    char taken0 = TakeInput(0);
    char taken1 = TakeInput(1);
    if (taken0 || taken1)
        Send(2);
}

// 0x0044e782 MATCH flags=-3 -r- -O1 -Ov size=267
void cOrGate::Draw(cGraphicPort* port, cRect* clip)
{
    cRect r;
    r = *clip & (fBounds + fPos);
    if (!r.IsEmpty())
        sFrames->Draw(1, fPos, *clip, port);
}

// 0x0044e88d MATCH flags=-3 -r- -O1 -Ov size=102
cOrGate::~cOrGate()
{
    sCount--;
    if (sCount == 0)
    {
        delete sFrames;
        sFrames = 0;
    }
}
