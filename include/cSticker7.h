// cSticker7: sticker class 7 of the cSticker family. Static members and Init are read from the code.
#ifndef CSTICKER7_H
#define CSTICKER7_H
#include "cSticker.h"

class cSticker7 : public cSticker
{
public:
    static short sCount;                            // 0x004a336c
    static cFrameSet* sFrames;                      // 0x004a3370

    void Init();                                    // 0x00456908
    cSticker7(cPoint p);                             // 0x004569c7
    cSticker7(GadgetFile* file);                     // 0x00456b3f

    virtual ~cSticker7();                            //  0 0x00456b7a
    virtual void Draw(cGraphicPort* port, cRect* clip);         //  1 0x00456be0
};

#endif
