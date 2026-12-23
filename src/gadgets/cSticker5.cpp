// cSticker5.cpp: sticker class 5. The whole module, functions in address order.
#include "cSticker5.h"

short cSticker5::sCount;
cFrameSet* cSticker5::sFrames;

// 0x00456098 MATCH flags=-3 -r- -O1 -Ov size=191
void cSticker5::Init()
{
    if (sCount == 0)
        sFrames = new cFrameSet(1056);
    sCount++;
    fType = 'Stk5';
    fBounds = sFrames->Bounds(1);
    fUnknown020 = sFrames->Bounds(2);
}

// 0x00456157 MATCH flags=-3 -r- -O1 -Ov size=376
cSticker5::cSticker5(cPoint p) : cSticker(p)
{
    Init();
    fPos = p - sFrames->Bounds(1).Center();
    Redraw();
}

// 0x004562cf MATCH flags=-3 -r- -O1 -Ov size=59
cSticker5::cSticker5(GadgetFile* file) : cSticker(file)
{
    Init();
    Redraw();
}

// 0x0045630a MATCH flags=-3 -r- -O1 -Ov size=102
cSticker5::~cSticker5()
{
    sCount--;
    if (sCount == 0)
    {
        delete sFrames;
        sFrames = 0;
    }
}

// 0x00456370 MATCH flags=-3 -r- -O1 -Ov size=267
void cSticker5::Draw(cGraphicPort* port, cRect* clip)
{
    cRect r;
    r = *clip & (fBounds + fPos);
    if (!r.IsEmpty())
        sFrames->Draw(1, fPos, *clip, port);
}
