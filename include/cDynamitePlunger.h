// cDynamitePlunger: base cGadget, size 407: type record of the class. guess: Init, sFrames, sCount and every other name.
#ifndef CDYNAMITEPLUNGER_H
#define CDYNAMITEPLUNGER_H
#include "cGadget.h"

class cDynamitePlunger : public cGadget
{
public:
    static short sCount;                            // 0x00499934
    static cFrameSet* sFrames;                      // 0x004a31dc

    void Init();                                    // 0x00447174
    cDynamitePlunger(cPoint p);                     // 0x0044722a
    cDynamitePlunger(GadgetFile* file);             // 0x004473a7

    virtual ~cDynamitePlunger();                    //  0 0x00447550
    virtual void Draw(cGraphicPort* port, cRect* clip);         //  1 0x004473f2
    virtual void Unknown05(cPoint at);                                  //  5 0x0044750d
    virtual unsigned char HasState(unsigned short output);                        //  9 0x004475c1
};

#endif
