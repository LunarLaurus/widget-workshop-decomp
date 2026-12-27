// cNoiseMaker.cpp: the gadget that makes a noise when its input changes. The whole module, functions in address order.
#include "cNoiseMaker.h"
#include "Sound.h"

short cNoiseMaker::sCount;
cFrameSet* cNoiseMaker::sFrames;
cPointSet cNoiseMaker::sPoints;

// 0x0044bd10 MATCH flags=-3 -r- -O1 -Ov size=127
void cNoiseMaker::Init()
{
    if (sCount == 0)
    {
        sFrames = new cFrameSet(1003);
        sPoints.Load(1003);
    }
    sCount++;
}

// 0x0044bd8f MATCH flags=-3 -r- -O1 -Ov size=422
cNoiseMaker::cNoiseMaker(cPoint p)
{
    fType = 'Nois';
    Init();
    fBounds = sFrames->Bounds(1);
    fPos = p - fBounds.Center();
    LoadConnections(1003);
    Reset();
    Redraw();
}

// 0x0044bf35 MATCH flags=-3 -r- -O1 -Ov size=135
cNoiseMaker::cNoiseMaker(GadgetFile* file) : cGadget(file)
{
    fType = 'Nois';
    Init();
    fBounds = sFrames->Bounds(1);
    LoadConnections(1003);
    Reset();
    Redraw();
}

// 0x0044bfbc MATCH flags=-3 -r- -O1 -Ov size=134
void cNoiseMaker::Update()
{
    if (fFrame)
    {
        if (InputDiffers(0))
        {
            fFrame++;
            PlaySound(1003, 0);
            Redraw();
        }
    }
    else if (TimeOver(15))
    {
        fFrame++;
        if (fFrame == 5)
            Reset();
        Redraw();
    }
}

// 0x0044c042 MATCH flags=-3 -r- -O1 -Ov size=409
void cNoiseMaker::Draw(cGraphicPort* port, cRect* clip)
{
    cRect r;
    r = *clip & (fBounds + fPos);
    if (!r.IsEmpty())
    {
        sFrames->Draw(1, fPos, *clip, port);
        sFrames->Draw(fFrame + 3, fPos + sPoints[0], *clip, port);
    }
}

// 0x0044c1db MATCH flags=-3 -r- -O1 -Ov size=102 behind=62
cNoiseMaker::~cNoiseMaker()
{
    sCount--;
    if (sCount == 0)
    {
        delete sFrames;
        sFrames = 0;
    }
}
