// cSticker8: sticker class 8 of the cSticker family. Static members and Init are read from the code.
#ifndef CSTICKER8_H
#define CSTICKER8_H
#include "cSticker.h"

class cSticker8 : public cSticker
{
public:
    static short sCount;                            // 0x004a3374
    static cFrameSet* sFrames;                      // 0x004a3378

    void Init();                                    // 0x00456d40
    cSticker8(cPoint p);                             // 0x00456dff
    cSticker8(GadgetFile* file);                     // 0x00456f77

    virtual ~cSticker8();                            //  0 0x00456fb2
    virtual void Draw(cGraphicPort* port, cRect* clip);         //  1 0x00457018
};

#endif
