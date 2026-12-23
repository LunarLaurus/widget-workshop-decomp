// cSticker10: sticker class 10 of the cSticker family. Static members and Init are read from the code.
#ifndef CSTICKER10_H
#define CSTICKER10_H
#include "cSticker.h"

class cSticker10 : public cSticker
{
public:
    static short sCount;                            // 0x004a3334
    static cFrameSet* sFrames;                      // 0x004a3338

    void Init();                                    // 0x00454b80
    cSticker10(cPoint p);                            // 0x00454c3f
    cSticker10(GadgetFile* file);                    // 0x00454db7

    virtual ~cSticker10();                           //  0 0x00454df2
    virtual void Draw(cGraphicPort* port, cRect* clip);         //  1 0x00454e58
};

#endif
