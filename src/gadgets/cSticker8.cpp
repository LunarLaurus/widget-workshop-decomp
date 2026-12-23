// cSticker8.cpp: sticker class 8. The whole module, functions in address order.
#include "cSticker8.h"

short cSticker8::sCount;
cFrameSet* cSticker8::sFrames;

// 0x00456d40 MATCH flags=-3 -r- -O1 -Ov size=191
void cSticker8::Init()
{
    if (sCount == 0)
        sFrames = new cFrameSet(1059);
    sCount++;
    fType = 'Stk8';
    fBounds = sFrames->Bounds(1);
    fUnknown020 = sFrames->Bounds(2);
}

// 0x00456dff MATCH flags=-3 -r- -O1 -Ov size=376
cSticker8::cSticker8(cPoint p) : cSticker(p)
{
    Init();
    fPos = p - sFrames->Bounds(1).Center();
    Redraw();
}

// 0x00456f77 MATCH flags=-3 -r- -O1 -Ov size=59
cSticker8::cSticker8(GadgetFile* file) : cSticker(file)
{
    Init();
    Redraw();
}

// 0x00456fb2 MATCH flags=-3 -r- -O1 -Ov size=102
cSticker8::~cSticker8()
{
    sCount--;
    if (sCount == 0)
    {
        delete sFrames;
        sFrames = 0;
    }
}

// 0x00457018 MATCH flags=-3 -r- -O1 -Ov size=267
void cSticker8::Draw(cGraphicPort* port, cRect* clip)
{
    cRect r;
    r = *clip & (fBounds + fPos);
    if (!r.IsEmpty())
        sFrames->Draw(1, fPos, *clip, port);
}
