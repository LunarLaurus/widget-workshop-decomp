// cSticker9.cpp: sticker class 9. The whole module, functions in address order.
#include "cSticker9.h"

short cSticker9::sCount;
cFrameSet* cSticker9::sFrames;

// 0x00457178 MATCH flags=-3 -r- -O1 -Ov size=191
void cSticker9::Init()
{
    if (sCount == 0)
        sFrames = new cFrameSet(1060);
    sCount++;
    fType = 'Stk9';
    fBounds = sFrames->Bounds(1);
    fUnknown020 = sFrames->Bounds(2);
}

// 0x00457237 MATCH flags=-3 -r- -O1 -Ov size=376
cSticker9::cSticker9(cPoint p) : cSticker(p)
{
    Init();
    fPos = p - sFrames->Bounds(1).Center();
    Redraw();
}

// 0x004573af MATCH flags=-3 -r- -O1 -Ov size=59
cSticker9::cSticker9(GadgetFile* file) : cSticker(file)
{
    Init();
    Redraw();
}

// 0x004573ea MATCH flags=-3 -r- -O1 -Ov size=102
cSticker9::~cSticker9()
{
    sCount--;
    if (sCount == 0)
    {
        delete sFrames;
        sFrames = 0;
    }
}

// 0x00457450 MATCH flags=-3 -r- -O1 -Ov size=267
void cSticker9::Draw(cGraphicPort* port, cRect* clip)
{
    cRect r;
    r = *clip & (fBounds + fPos);
    if (!r.IsEmpty())
        sFrames->Draw(1, fPos, *clip, port);
}
