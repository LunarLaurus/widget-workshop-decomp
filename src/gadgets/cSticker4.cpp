// cSticker4.cpp: sticker class 4. The whole module, functions in address order.
#include "cSticker4.h"

short cSticker4::sCount;
cFrameSet* cSticker4::sFrames;

// 0x00455c60 MATCH flags=-3 -r- -O1 -Ov size=191
void cSticker4::Init()
{
    if (sCount == 0)
        sFrames = new cFrameSet(1055);
    sCount++;
    fType = 'Stk4';
    fBounds = sFrames->Bounds(1);
    fUnknown020 = sFrames->Bounds(2);
}

// 0x00455d1f MATCH flags=-3 -r- -O1 -Ov size=376
cSticker4::cSticker4(cPoint p) : cSticker(p)
{
    Init();
    fPos = p - sFrames->Bounds(1).Center();
    Redraw();
}

// 0x00455e97 MATCH flags=-3 -r- -O1 -Ov size=59
cSticker4::cSticker4(GadgetFile* file) : cSticker(file)
{
    Init();
    Redraw();
}

// 0x00455ed2 MATCH flags=-3 -r- -O1 -Ov size=102
cSticker4::~cSticker4()
{
    sCount--;
    if (sCount == 0)
    {
        delete sFrames;
        sFrames = 0;
    }
}

// 0x00455f38 MATCH flags=-3 -r- -O1 -Ov size=267
void cSticker4::Draw(cGraphicPort* port, cRect* clip)
{
    cRect r;
    r = *clip & (fBounds + fPos);
    if (!r.IsEmpty())
        sFrames->Draw(1, fPos, *clip, port);
}
