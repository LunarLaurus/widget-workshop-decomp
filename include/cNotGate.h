// cNotGate: base cGadget, size 407: type record of the class. guess: Init, sFrames, sCount and every other name.
#ifndef CNOTGATE_H
#define CNOTGATE_H
#include "cGadget.h"

class cNotGate : public cGadget
{
public:
    static short sCount;                            // 0x004a3260
    static cFrameSet* sFrames;                      // 0x004a3264

    void Init();                                    // 0x0044c2d4
    cNotGate(cPoint p);                             // 0x0044c37f
    cNotGate(GadgetFile* file);                     // 0x0044c4eb

    virtual ~cNotGate();                            //  0 0x0044c6bb
    virtual void Draw(cGraphicPort* port, cRect* clip);         //  1 0x0044c5b0
    virtual unsigned char HasState(unsigned short output);                        //  9 0x0044c544
    virtual char State(unsigned short output);                           // 10 0x0044c536
    virtual void Update();                          // 17 0x0044c54b
};

#endif
