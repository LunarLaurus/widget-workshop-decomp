// cSticker1: name, base and size (407): type record at 0x0045539b. guess: Init, sFrames, sCount.
#ifndef CSTICKER1_H
#define CSTICKER1_H
#include "cSticker.h"

class cSticker1 : public cSticker
{
public:
    static short sCount;                            // 0x004a333c
    static cFrameSet* sFrames;                      // 0x004a3340

    void Init();                                    // 0x00454fb8
    cSticker1(cPoint p);                             // 0x00455077
    cSticker1(GadgetFile* file);                     // 0x004551ef

    virtual ~cSticker1();                            //  0 0x0045522a
    virtual void Draw(cGraphicPort* port, cRect* clip);         //  1 0x00455290
};

#endif
