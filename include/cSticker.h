// cSticker: the base of cSticker1 to cSticker10. Name, base and size (407): type record at 0x004575af.
// guess: every method name.
#ifndef CSTICKER_H
#define CSTICKER_H
#include "cGadget.h"

class cSticker : public cGadget
{
public:
    cSticker(cPoint p);                             // 0x00454adc
    cSticker(GadgetFile* file);                     // 0x00454b0d

    virtual ~cSticker();                            //  0 0x00454b43
    virtual void Update();                          // 17 0x00454b7a
};

#endif
