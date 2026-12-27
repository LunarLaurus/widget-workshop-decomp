// cFirstThru.cpp: the gadget that shows which of four inputs came first. The whole module, functions in address order.
#include "cFirstThru.h"

short cFirstThru::sCount;
cFrameSet* cFirstThru::sFrames;
cPointSet cFirstThru::sPoints;

// 0x00447624 MATCH flags=-3 -r- -O1 -Ov size=127
void cFirstThru::Init()
{
    if (sCount == 0)
    {
        sFrames = new cFrameSet(1023);
        sPoints.Load(1023);
    }
    sCount++;
}

// 0x004476a3 MATCH flags=-3 -r- -O1 -Ov size=459
cFirstThru::cFirstThru(cPoint p)
{
    Init();
    fType = '1thr';
    fBounds = sFrames->Bounds(1);
    fPos = p - fBounds.Center();
    LoadConnections(1023);
    for (int i = 0; i < 4; i++)
        fFirst[i] = 0;
    fUnknown13f = 1;
    Redraw();
}

// 0x0044786e MATCH flags=-3 -r- -O1 -Ov size=175
cFirstThru::cFirstThru(GadgetFile* file) : cGadget(file)
{
    Init();
    fType = '1thr';
    fBounds = sFrames->Bounds(1);
    LoadConnections(1023);
    for (int i = 0; i < 4; i++)
        fFirst[i] = 0;
    fUnknown13f = 1;
    Redraw();
}

// 0x0044791d MATCH flags=-3 -r- -O1 -Ov size=7
unsigned char cFirstThru::HasState(unsigned short output)
{
    return 1;
}

// 0x00447924 MATCH flags=-3 -r- -O1 -Ov size=98
char cFirstThru::State(unsigned short output)
{
    switch (output)
    {
        case 4:
            return fFirst[0];
        case 5:
            return fFirst[1];
        case 6:
            return fFirst[2];
        case 7:
            return fFirst[3];
    }
    return 0;
}

// 0x00447986 MATCH flags=-3 -r- -O1 -Ov size=135
void cFirstThru::Update()
{
    if (fUnknown13f)
    {
        for (int i = 0; i < 4; i++)
        {
            if (InputDiffers(i))
            {
                fUnknown13f = 0;
                for (int j = 0; j < 4; j++)
                    fFirst[i] = 0;          // as compiled: the index is i, not j
                fFirst[i] = 1;
                Redraw();
            }
        }
    }
}

// 0x00447a0d MATCH flags=-3 -r- -O1 -Ov size=29
void cFirstThru::Unknown05(cPoint at)
{
    Reset();
    Redraw();
}

// 0x00447a2a MATCH flags=-3 -r- -O1 -Ov size=68
void cFirstThru::Reset()
{
    cGadget::Reset();
    for (int i = 0; i < 4; i++)
        fFirst[i] = 0;
    fUnknown13f = 1;
}

// 0x00447a6e MATCH flags=-3 -r- -O1 -Ov size=464
void cFirstThru::Draw(cGraphicPort* port, cRect* clip)
{
    cRect r;
    r = *clip & (fBounds + fPos);
    if (!r.IsEmpty())
    {
        sFrames->Draw(1, fPos, *clip, port);
        for (int i = 0; i < 4; i++)
        {
            if (fFirst[i] != 0)
                sFrames->Draw(i + 2, fPos + sPoints[i], *clip, port);
        }
    }
}

// 0x00447c3e MATCH flags=-3 -r- -O1 -Ov size=102 behind=62
cFirstThru::~cFirstThru()
{
    sCount--;
    if (sCount == 0)
    {
        delete sFrames;
        sFrames = 0;
    }
}
