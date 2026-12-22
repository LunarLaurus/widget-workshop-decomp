// cSticker1.cpp: the first sticker. The whole module, functions in address order.
#include "cSticker1.h"

short cSticker1::sCount;
cFrameSet* cSticker1::sFrames;

// 0x00454fb8 MATCH flags=-3 -r- -O1 -Ov size=191
void cSticker1::Init()
{
    if (sCount == 0)
        sFrames = new cFrameSet(1052);
    sCount++;
    fType = 'Stk1';
    fBounds = sFrames->Bounds(1);
    fUnknown020 = sFrames->Bounds(2);
}

// 0x00455077 MATCH flags=-3 -r- -O1 -Ov size=376
cSticker1::cSticker1(cPoint p) : cSticker(p)
{
    Init();
    fPos = p - sFrames->Bounds(1).Center();
    Redraw();
}

// 0x004551ef MATCH flags=-3 -r- -O1 -Ov size=59
cSticker1::cSticker1(GadgetFile* file) : cSticker(file)
{
    Init();
    Redraw();
}

// 0x0045522a MATCH flags=-3 -r- -O1 -Ov size=102
cSticker1::~cSticker1()
{
    sCount--;
    if (sCount == 0)
    {
        delete sFrames;
        sFrames = 0;
    }
}

// 0x00455290 MATCH flags=-3 -r- -O1 -Ov size=267
void cSticker1::Draw(cGraphicPort* port, cRect* clip)
{
    cRect r;
    r = *clip & (fBounds + fPos);
    if (!r.IsEmpty())
        sFrames->Draw(1, fPos, *clip, port);
}
