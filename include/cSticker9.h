// cSticker9: sticker class 9 of the cSticker family. Static members and Init are read from the code.
#ifndef CSTICKER9_H
#define CSTICKER9_H
#include "cSticker.h"

class cSticker9 : public cSticker
{
public:
    static short sCount;                            // 0x004a337c
    static cFrameSet* sFrames;                      // 0x004a3380

    void Init();                                    // 0x00457178
    cSticker9(cPoint p);                             // 0x00457237
    cSticker9(GadgetFile* file);                     // 0x004573af

    virtual ~cSticker9();                            //  0 0x004573ea
    virtual void Draw(cGraphicPort* port, cRect* clip);         //  1 0x00457450
};

#endif
