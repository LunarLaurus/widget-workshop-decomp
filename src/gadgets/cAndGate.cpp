// cAndGate.cpp: the gadget that is on when both inputs are on. The whole module, functions in address order.
#include "cAndGate.h"

short cAndGate::sCount;
cFrameSet* cAndGate::sFrames;

// 0x00440f2c MATCH flags=-3 -r- -O1 -Ov size=171
void cAndGate::Init()
{
    if (sCount == 0)
        sFrames = new cFrameSet(1029);
    sCount++;
    fType = 'AndG';
    fBounds = sFrames->Bounds(1);
    fSent = 1;
    fNameId = 2008;
}

// 0x00440fd7 MATCH flags=-3 -r- -O1 -Ov size=392
cAndGate::cAndGate(cPoint p) : cGate(p)
{
    Init();
    fPos = p - sFrames->Bounds(1).Center();
    LoadConnections(1029);
    Redraw();
}

// 0x0044115f MATCH flags=-3 -r- -O1 -Ov size=75
cAndGate::cAndGate(GadgetFile* file) : cGate(file)
{
    Init();
    LoadConnections(1029);
    Redraw();
}

// 0x004411aa MATCH flags=-3 -r- -O1 -Ov size=160
void cAndGate::Update()
{
    char a = (Input(0) == 0.0) ? 0 : 1;
    char b = (Input(1) == 0.0) ? 0 : 1;
    fState = a && b;
    char taken0 = TakeInput(0);
    char taken1 = TakeInput(1);
    if (taken0 || taken1)
        Send(2);
}

// 0x0044124a MATCH flags=-3 -r- -O1 -Ov size=267
void cAndGate::Draw(cGraphicPort* port, cRect* clip)
{
    cRect r;
    r = *clip & (fBounds + fPos);
    if (!r.IsEmpty())
        sFrames->Draw(1, fPos, *clip, port);
}

// 0x00441355 MATCH flags=-3 -r- -O1 -Ov size=102
cAndGate::~cAndGate()
{
    sCount--;
    if (sCount == 0)
    {
        delete sFrames;
        sFrames = 0;
    }
}
