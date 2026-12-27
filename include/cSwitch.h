// cSwitch: base cGadget, size 407: type record of the class. guess: Init, sFrames, sCount and every other name.
#ifndef CSWITCH_H
#define CSWITCH_H
#include "cGadget.h"

class cSwitch : public cGadget
{
public:
    static short sCount;                            // 0x0049beb8
    static cFrameSet* sFrames;                      // 0x004a33b4

    void Init();                                    // 0x0045989a
    cSwitch(cPoint p);                              // 0x0045995a
    cSwitch(GadgetFile* file);                      // 0x00459ad7

    virtual ~cSwitch();                             //  0 0x00459cd8
    virtual void Draw(cGraphicPort* port, cRect* clip);         //  1 0x00459b22
    virtual void Unknown05(cPoint at);                                  //  5 0x00459c3d
    virtual void Reset();                           //  7 0x00459cb5
    virtual void Unknown08();                       //  8 0x00459c8e
    virtual unsigned char HasState(unsigned short output);                        //  9 0x00459d3e
    virtual void Unknown20(int unknown);            // 20 0x00459880
};

#endif
