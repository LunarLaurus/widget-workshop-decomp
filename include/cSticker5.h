// cSticker5: sticker class 5 of the cSticker family. Static members and Init are read from the code.
#ifndef CSTICKER5_H
#define CSTICKER5_H
#include "cSticker.h"

class cSticker5 : public cSticker
{
public:
    static short sCount;                            // 0x004a335c
    static cFrameSet* sFrames;                      // 0x004a3360

    void Init();                                    // 0x00456098
    cSticker5(cPoint p);                             // 0x00456157
    cSticker5(GadgetFile* file);                     // 0x004562cf

    virtual ~cSticker5();                            //  0 0x0045630a
    virtual void Draw(cGraphicPort* port, cRect* clip);         //  1 0x00456370
};

#endif
