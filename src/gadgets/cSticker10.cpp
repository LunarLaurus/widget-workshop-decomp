// cSticker10.cpp: sticker class 10. The whole module, functions in address order.
#include "cSticker10.h"

short cSticker10::sCount;
cFrameSet* cSticker10::sFrames;

// 0x00454b80 MATCH flags=-3 -r- -O1 -Ov size=191
void cSticker10::Init()
{
    if (sCount == 0)
        sFrames = new cFrameSet(1061);
    sCount++;
    fType = 'St10';
    fBounds = sFrames->Bounds(1);
    fUnknown020 = sFrames->Bounds(2);
}

// 0x00454c3f MATCH flags=-3 -r- -O1 -Ov size=376
cSticker10::cSticker10(cPoint p) : cSticker(p)
{
    Init();
    fPos = p - sFrames->Bounds(1).Center();
    Redraw();
}

// 0x00454db7 MATCH flags=-3 -r- -O1 -Ov size=59
cSticker10::cSticker10(GadgetFile* file) : cSticker(file)
{
    Init();
    Redraw();
}

// 0x00454df2 MATCH flags=-3 -r- -O1 -Ov size=102
cSticker10::~cSticker10()
{
    sCount--;
    if (sCount == 0)
    {
        delete sFrames;
        sFrames = 0;
    }
}

// 0x00454e58 MATCH flags=-3 -r- -O1 -Ov size=267
void cSticker10::Draw(cGraphicPort* port, cRect* clip)
{
    cRect r;
    r = *clip & (fBounds + fPos);
    if (!r.IsEmpty())
        sFrames->Draw(1, fPos, *clip, port);
}
