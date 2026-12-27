// 0x00422d32 MATCH flags=-3 -r- -O1 -Ov size=509
#include "cFrameSet.h"
#include "cDC.h"

extern void fn_004228c0(unsigned char* data, unsigned char* to, long rowBytes);    // draws a whole picture; hand-written
extern void fn_00422a81(unsigned char* data, short skipRows, short rows, short skipCols, short cols, unsigned char* to,
                        long rowBytes);                                             // draws a part of one

void cFrameSet::Draw(unsigned short frame, cPoint at, cRect clip, cGraphicPort* port)
{
    cRect r(fTable->fFrames[frame - 1].fBounds);
    clip &= port->Bounds();
    clip &= r + at;
    if (!clip.IsEmpty())
    {
        cRect part = cRect(clip - at);
        unsigned char* data = (unsigned char*)fTable + fTable->fFrames[frame - 1].fData;
        long rowBytes = port->RowBytes();
        unsigned char* to = port->Bits() + clip.left + clip.top * rowBytes;
        if (part == r)
            fn_004228c0(data, to, rowBytes);
        else
            fn_00422a81(data, part.top - r.top, part.bottom - part.top, part.left - r.left, part.right - part.left, to, rowBytes);
    }
}
