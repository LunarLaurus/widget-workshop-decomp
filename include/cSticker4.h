// cSticker4: sticker class 4 of the cSticker family. Static members and Init are read from the code.
#ifndef CSTICKER4_H
#define CSTICKER4_H
#include "cSticker.h"

class cSticker4 : public cSticker
{
public:
    static short sCount;                            // 0x004a3354
    static cFrameSet* sFrames;                      // 0x004a3358

    void Init();                                    // 0x00455c60
    cSticker4(cPoint p);                             // 0x00455d1f
    cSticker4(GadgetFile* file);                     // 0x00455e97

    virtual ~cSticker4();                            //  0 0x00455ed2
    virtual void Draw(cGraphicPort* port, cRect* clip);         //  1 0x00455f38
};

#endif
