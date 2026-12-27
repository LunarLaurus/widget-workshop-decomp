// cFrameSet: a numbered set of pictures from one resource. Class name and size (16): type record at 0x0045d223.
// guess: every method and field name.
#ifndef CFRAMESET_H
#define CFRAMESET_H
#include "cPoint.h"

class cGraphicPort;                                 // guess: the thing that is drawn on; its class is not known yet

struct cFrame                                       // guess: the names
{
    cRect fBounds;                                  // 0x00
    long fData;                                     // 0x08 where the picture starts, counted from the table
};

struct cFrameTable
{
    long fUnknown00;
    cFrame fFrames[1];                              // frame 1 is the first
};

class cFrameSet
{
public:
    char fUnknown00[12];                            // 0x00
    cFrameTable* fTable;                            // 0x0c

    cFrameSet(short resourceId);                    // 0x00422940
    ~cFrameSet();                                   // 0x00422a47

    cRect& Bounds(unsigned short frame);            // 0x00422a68 frames count from 1
    void Draw(unsigned short frame, cPoint at, cRect clip, cGraphicPort* port);     // 0x00422d32
};

#endif
