// cCoinToss.cpp: the coin toss. The whole module, functions in address order.
#include "cCoinToss.h"
#include "Sound.h"

extern long fn_00415008();                          // a random number

short cCoinToss::sCount = 0;
cFrameSet* cCoinToss::sFrames;
cPointSet cCoinToss::sPoints;

// 0x00442190 MATCH flags=-3 -r- -O1 -Ov size=147
void cCoinToss::Init()
{
    if (sCount == 0)
    {
        sFrames = new cFrameSet(1006);
        sPoints.Load(1006);
        LoadSound(1006);
    }
    sCount++;
    fNameId = 2006;
}

// 0x00442223 MATCH flags=-3 -r- -O1 -Ov size=439
cCoinToss::cCoinToss(cPoint p)
{
    Init();
    fType = 'Coin';
    fBounds = sFrames->Bounds(1);
    fPos = p - sFrames->Bounds(1).Center();
    LoadConnections(1006);
    Reset();
    Redraw();
}

// 0x004423da MATCH flags=-3 -r- -O1 -Ov size=452
void cCoinToss::Draw(cGraphicPort* port, cRect* clip)
{
    cRect r;
    r = *clip & (fBounds + fPos);
    if (!r.IsEmpty())
    {
        sFrames->Draw(fFrame + 1, fPos, *clip, port);
        if (fFrame == 0)
            sFrames->Draw(fNumber != 0 ? 7 : 8, fPos + sPoints[0], *clip, port);
    }
}

// 0x0044259e MATCH flags=-3 -r- -O1 -Ov size=124
cCoinToss::~cCoinToss()
{
    sCount--;
    if (sCount == 0)
    {
        delete sFrames;
        sFrames = 0;
        UnloadSound(1006);
        sPoints.Unload();
    }
}

// 0x0044261a MATCH flags=-3 -r- -O1 -Ov size=135
cCoinToss::cCoinToss(GadgetFile* file) : cGadget(file)
{
    Init();
    fType = 'Coin';
    fBounds = sFrames->Bounds(1);
    LoadConnections(1006);
    Reset();
    Redraw();
}

// 0x004426a1 MATCH flags=-3 -r- -O1 -Ov size=7
char cCoinToss::HasNumber(unsigned short output)
{
    return 1;
}

// 0x004426a8 MATCH flags=-3 -r- -O1 -Ov size=224 behind=62
void cCoinToss::Update()
{
    if (fFrame)
    {
        if (TimeOver(12))
        {
            if (fFrame == 1)
                PlaySound(1006, 0);
            fFrame++;
            if (fFrame == 5)
            {
                fFrame = 0;
                fNumber = (fn_00415008() & 1) ? 1.0 : 0.0;
                Send(1);
            }
            Redraw();
        }
    }
    else if (Input(0) != 0)
    {
        fFrame++;
        Redraw();
    }
}
