// cSticker7.cpp: sticker class 7. The whole module, functions in address order.
#include "cSticker7.h"

short cSticker7::sCount;
cFrameSet* cSticker7::sFrames;

// 0x00456908 MATCH flags=-3 -r- -O1 -Ov size=191
void cSticker7::Init()
{
    if (sCount == 0)
        sFrames = new cFrameSet(1058);
    sCount++;
    fType = 'Stk7';
    fBounds = sFrames->Bounds(1);
    fUnknown020 = sFrames->Bounds(2);
}

// 0x004569c7 MATCH flags=-3 -r- -O1 -Ov size=376
cSticker7::cSticker7(cPoint p) : cSticker(p)
{
    Init();
    fPos = p - sFrames->Bounds(1).Center();
    Redraw();
}

// 0x00456b3f MATCH flags=-3 -r- -O1 -Ov size=59
cSticker7::cSticker7(GadgetFile* file) : cSticker(file)
{
    Init();
    Redraw();
}

// 0x00456b7a MATCH flags=-3 -r- -O1 -Ov size=102
cSticker7::~cSticker7()
{
    sCount--;
    if (sCount == 0)
    {
        delete sFrames;
        sFrames = 0;
    }
}

// 0x00456be0 MATCH flags=-3 -r- -O1 -Ov size=267
void cSticker7::Draw(cGraphicPort* port, cRect* clip)
{
    cRect r;
    r = *clip & (fBounds + fPos);
    if (!r.IsEmpty())
        sFrames->Draw(1, fPos, *clip, port);
}
