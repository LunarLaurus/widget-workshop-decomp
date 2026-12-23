// cSticker6: sticker class 6 of the cSticker family. Static members and Init are read from the code.
#ifndef CSTICKER6_H
#define CSTICKER6_H
#include "cSticker.h"

class cSticker6 : public cSticker
{
public:
    static short sCount;                            // 0x004a3364
    static cFrameSet* sFrames;                      // 0x004a3368

    void Init();                                    // 0x004564d0
    cSticker6(cPoint p);                             // 0x0045658f
    cSticker6(GadgetFile* file);                     // 0x00456707

    virtual ~cSticker6();                            //  0 0x00456742
    virtual void Draw(cGraphicPort* port, cRect* clip);         //  1 0x004567a8
};

#endif
