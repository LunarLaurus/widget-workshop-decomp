// cXorGate.cpp: the gadget that is on when one input is on. The whole module, functions in address order.
#include "cXorGate.h"

short cXorGate::sCount;
cFrameSet* cXorGate::sFrames;

// 0x0045cd70 MATCH flags=-3 -r- -O1 -Ov size=171
void cXorGate::Init()
{
    if (sCount == 0)
        sFrames = new cFrameSet(1031);
    sCount++;
    fType = 'XorG';
    fBounds = sFrames->Bounds(1);
    fSent = 1;
    fNameId = 2011;
}

// 0x0045ce1b MATCH flags=-3 -r- -O1 -Ov size=392
cXorGate::cXorGate(cPoint p) : cGate(p)
{
    Init();
    fPos = p - sFrames->Bounds(1).Center();
    LoadConnections(1031);
    Redraw();
}

// 0x0045cfa3 MATCH flags=-3 -r- -O1 -Ov size=75
cXorGate::cXorGate(GadgetFile* file) : cGate(file)
{
    Init();
    LoadConnections(1031);
    Redraw();
}

// 0x0045cfee MATCH flags=-3 -r- -O1 -Ov size=172
void cXorGate::Update()
{
    char a = (Input(0) == 0.0) ? 0 : 1;
    char b = (Input(1) == 0.0) ? 0 : 1;
    fState = (a && !b) || (!a && b);
    char taken0 = TakeInput(0);
    char taken1 = TakeInput(1);
    if (taken0 || taken1)
        Send(2);
}

// 0x0045d09a MATCH flags=-3 -r- -O1 -Ov size=267
void cXorGate::Draw(cGraphicPort* port, cRect* clip)
{
    cRect r;
    r = *clip & (fBounds + fPos);
    if (!r.IsEmpty())
        sFrames->Draw(1, fPos, *clip, port);
}

// 0x0045d1a5 MATCH flags=-3 -r- -O1 -Ov size=102
cXorGate::~cXorGate()
{
    sCount--;
    if (sCount == 0)
    {
        delete sFrames;
        sFrames = 0;
    }
}
