// cDynamitePlunger.cpp: the plunger that stays down once it is pushed. The whole module, functions in address order.
#include "cDynamitePlunger.h"
#include "Sound.h"

short cDynamitePlunger::sCount = 0;
cFrameSet* cDynamitePlunger::sFrames;

// 0x00447174 MATCH flags=-3 -r- -O1 -Ov size=182
void cDynamitePlunger::Init()
{
    if (sCount == 0)
    {
        sFrames = new cFrameSet(1048);
        LoadSound(1048);
    }
    sCount++;
    fType = 'DnPl';
    fBounds = sFrames->Bounds(1);
    fSent = 1;
    fNameId = 2030;
}

// 0x0044722a MATCH flags=-3 -r- -O1 -Ov size=381
cDynamitePlunger::cDynamitePlunger(cPoint p)
{
    Init();
    fPos = p - sFrames->Bounds(1).Center();
    LoadConnections(1048);
    Redraw();
}

// 0x004473a7 MATCH flags=-3 -r- -O1 -Ov size=75
cDynamitePlunger::cDynamitePlunger(GadgetFile* file) : cGadget(file)
{
    Init();
    LoadConnections(1048);
    Redraw();
}

// 0x004473f2 MATCH flags=-3 -r- -O1 -Ov size=283
void cDynamitePlunger::Draw(cGraphicPort* port, cRect* clip)
{
    cRect r;
    r = *clip & (fBounds + fPos);
    if (!r.IsEmpty())
        sFrames->Draw(fState ? 2 : 1, fPos, *clip, port);
}

// 0x0044750d MATCH flags=-3 -r- -O1 -Ov size=67
void cDynamitePlunger::Unknown05(cPoint at)
{
    if (!fState)
    {
        PlaySound(1048, 0);
        fState = 1;
        Send(0);
        Redraw();
    }
}

// 0x00447550 MATCH flags=-3 -r- -O1 -Ov size=113
cDynamitePlunger::~cDynamitePlunger()
{
    sCount--;
    if (sCount == 0)
    {
        delete sFrames;
        sFrames = 0;
        UnloadSound(1048);
    }
}

// 0x004475c1 MATCH flags=-3 -r- -O1 -Ov size=7
unsigned char cDynamitePlunger::HasState(unsigned short output)
{
    return 1;
}
