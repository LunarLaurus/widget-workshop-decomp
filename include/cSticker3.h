// cSticker3: sticker class 3 of the cSticker family. Static members and Init are read from the code.
#ifndef CSTICKER3_H
#define CSTICKER3_H
#include "cSticker.h"

class cSticker3 : public cSticker
{
public:
    static short sCount;                            // 0x004a334c
    static cFrameSet* sFrames;                      // 0x004a3350

    void Init();                                    // 0x00455828
    cSticker3(cPoint p);                             // 0x004558e7
    cSticker3(GadgetFile* file);                     // 0x00455a5f

    virtual ~cSticker3();                            //  0 0x00455a9a
    virtual void Draw(cGraphicPort* port, cRect* clip);         //  1 0x00455b00
};

#endif
