// cNotGate.cpp: the gadget that is on when its input is off. The whole module, functions in address order.
#include "cNotGate.h"
#include "cGadgetPort.h"

extern unsigned char fn_0043adec(cGadget* source); // the truth value of what a gadget gives

short cNotGate::sCount;
cFrameSet* cNotGate::sFrames;

// 0x0044c2d4 MATCH flags=-3 -r- -O1 -Ov size=171
void cNotGate::Init()
{
    if (sCount == 0)
        sFrames = new cFrameSet(1032);
    sCount++;
    fType = 'NotG';
    fBounds = sFrames->Bounds(1);
    fNameId = 2010;
    fSent = 1;
}

// 0x0044c37f MATCH flags=-3 -r- -O1 -Ov size=364
cNotGate::cNotGate(cPoint p)
{
    Init();
    fPos = p - fBounds.Center();
    LoadConnections(1032);
    Redraw();
}

// 0x0044c4eb MATCH flags=-3 -r- -O1 -Ov size=75
cNotGate::cNotGate(GadgetFile* file) : cGadget(file)
{
    Init();
    LoadConnections(1032);
    Redraw();
}

// 0x0044c536 MATCH flags=-3 -r- -O1 -Ov size=14
char cNotGate::State(unsigned short output)
{
    return fState;
}

// 0x0044c544 MATCH flags=-3 -r- -O1 -Ov size=7
unsigned char cNotGate::HasState(unsigned short output)
{
    return 1;
}

// 0x0044c54b MATCH flags=-3 -r- -O1 -Ov size=101
void cNotGate::Update()
{
    cGadget* source = fPorts[0].Source();
    if (!source)
    {
        fState = 0;
        return;
    }
    fState = !fn_0043adec(source);
    if (TakeInput(0))
        Send(1);
}

// 0x0044c5b0 MATCH flags=-3 -r- -O1 -Ov size=267
void cNotGate::Draw(cGraphicPort* port, cRect* clip)
{
    cRect r;
    r = *clip & (fBounds + fPos);
    if (!r.IsEmpty())
        sFrames->Draw(1, fPos, *clip, port);
}

// 0x0044c6bb MATCH flags=-3 -r- -O1 -Ov size=102
cNotGate::~cNotGate()
{
    sCount--;
    if (sCount == 0)
    {
        delete sFrames;
        sFrames = 0;
    }
}
