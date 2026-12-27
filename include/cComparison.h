// cComparison: name, base and size (407): type record at 0x00442d70. guess: Init, sFrames, sCount.
#ifndef CCOMPARISON_H
#define CCOMPARISON_H
#include "cGadget.h"

class cComparison : public cGadget
{
public:
    static short sCount;                            // 0x004a3114
    static cFrameSet* sFrames;                      // 0x004a3118

    void Init();                                    // 0x0044281c
    cComparison(cPoint p);                             // 0x004428c0
    cComparison(GadgetFile* file);                     // 0x00442a33

    virtual ~cComparison();                            //  0 0x00442d0a
    virtual unsigned char HasState(unsigned short output);                        //  9 0x00442abc
    virtual char State(unsigned short output);                           // 10 0x00442aae
    virtual void Draw(cGraphicPort* port, cRect* clip);         //  1 0x00442bf2
    virtual void Update();                          // 17 0x00442ac3
};

#endif
