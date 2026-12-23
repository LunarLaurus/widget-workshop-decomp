// cSticker2.cpp: the second sticker. The whole module, functions in address order.
#include "cSticker2.h"

short cSticker2::sCount;
cFrameSet* cSticker2::sFrames;

// 0x004553f0 MATCH flags=-3 -r- -O1 -Ov size=191
void cSticker2::Init()
{
    if (sCount == 0)
        sFrames = new cFrameSet(1053);
    sCount++;
    fType = 'Stk2';
    fBounds = sFrames->Bounds(1);
    fUnknown020 = sFrames->Bounds(2);
}

// 0x004554af MATCH flags=-3 -r- -O1 -Ov size=376
cSticker2::cSticker2(cPoint p) : cSticker(p)
{
    Init();
    fPos = p - sFrames->Bounds(1).Center();
    Redraw();
}

// 0x00455627 MATCH flags=-3 -r- -O1 -Ov size=59
cSticker2::cSticker2(GadgetFile* file) : cSticker(file)
{
    Init();
    Redraw();
}

// 0x00455662 MATCH flags=-3 -r- -O1 -Ov size=102
cSticker2::~cSticker2()
{
    sCount--;
    if (sCount == 0)
    {
        delete sFrames;
        sFrames = 0;
    }
}

// 0x004556c8 MATCH flags=-3 -r- -O1 -Ov size=267
void cSticker2::Draw(cGraphicPort* port, cRect* clip)
{
    cRect r;
    r = *clip & (fBounds + fPos);
    if (!r.IsEmpty())
        sFrames->Draw(1, fPos, *clip, port);
}
