// cSticker2: name, base and size (407): type record at 0x004575af. guess: Init, sFrames, sCount.
#ifndef CSTICKER2_H
#define CSTICKER2_H
#include "cSticker.h"

class cSticker2 : public cSticker
{
public:
    static short sCount;                            // 0x004a3344
    static cFrameSet* sFrames;                      // 0x004a3348

    void Init();                                    // 0x004553f0
    cSticker2(cPoint p);                             // 0x004554af
    cSticker2(GadgetFile* file);                     // 0x00455627

    virtual ~cSticker2();                            //  0 0x00455662
    virtual void Draw(cGraphicPort* port, cRect* clip);         //  1 0x004556c8
};

#endif
