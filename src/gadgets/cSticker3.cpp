// cSticker3.cpp: sticker class 3. The whole module, functions in address order.
#include "cSticker3.h"

short cSticker3::sCount;
cFrameSet* cSticker3::sFrames;

// 0x00455828 MATCH flags=-3 -r- -O1 -Ov size=191
void cSticker3::Init()
{
    if (sCount == 0)
        sFrames = new cFrameSet(1054);
    sCount++;
    fType = 'Stk3';
    fBounds = sFrames->Bounds(1);
    fUnknown020 = sFrames->Bounds(2);
}

// 0x004558e7 MATCH flags=-3 -r- -O1 -Ov size=376
cSticker3::cSticker3(cPoint p) : cSticker(p)
{
    Init();
    fPos = p - sFrames->Bounds(1).Center();
    Redraw();
}

// 0x00455a5f MATCH flags=-3 -r- -O1 -Ov size=59
cSticker3::cSticker3(GadgetFile* file) : cSticker(file)
{
    Init();
    Redraw();
}

// 0x00455a9a MATCH flags=-3 -r- -O1 -Ov size=102
cSticker3::~cSticker3()
{
    sCount--;
    if (sCount == 0)
    {
        delete sFrames;
        sFrames = 0;
    }
}

// 0x00455b00 MATCH flags=-3 -r- -O1 -Ov size=267
void cSticker3::Draw(cGraphicPort* port, cRect* clip)
{
    cRect r;
    r = *clip & (fBounds + fPos);
    if (!r.IsEmpty())
        sFrames->Draw(1, fPos, *clip, port);
}
