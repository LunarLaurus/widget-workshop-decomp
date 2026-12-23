// cSticker6.cpp: sticker class 6. The whole module, functions in address order.
#include "cSticker6.h"

short cSticker6::sCount;
cFrameSet* cSticker6::sFrames;

// 0x004564d0 MATCH flags=-3 -r- -O1 -Ov size=191
void cSticker6::Init()
{
    if (sCount == 0)
        sFrames = new cFrameSet(1057);
    sCount++;
    fType = 'Stk6';
    fBounds = sFrames->Bounds(1);
    fUnknown020 = sFrames->Bounds(2);
}

// 0x0045658f MATCH flags=-3 -r- -O1 -Ov size=376
cSticker6::cSticker6(cPoint p) : cSticker(p)
{
    Init();
    fPos = p - sFrames->Bounds(1).Center();
    Redraw();
}

// 0x00456707 MATCH flags=-3 -r- -O1 -Ov size=59
cSticker6::cSticker6(GadgetFile* file) : cSticker(file)
{
    Init();
    Redraw();
}

// 0x00456742 MATCH flags=-3 -r- -O1 -Ov size=102
cSticker6::~cSticker6()
{
    sCount--;
    if (sCount == 0)
    {
        delete sFrames;
        sFrames = 0;
    }
}

// 0x004567a8 MATCH flags=-3 -r- -O1 -Ov size=267
void cSticker6::Draw(cGraphicPort* port, cRect* clip)
{
    cRect r;
    r = *clip & (fBounds + fPos);
    if (!r.IsEmpty())
        sFrames->Draw(1, fPos, *clip, port);
}
