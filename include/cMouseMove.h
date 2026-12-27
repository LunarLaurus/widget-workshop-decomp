// cMouseMove: measures how far and how fast the mouse moves. guess: every member name.
#ifndef CMOUSEMOVE_H
#define CMOUSEMOVE_H
#include "cGadget.h"

class cMouseMove : public cGadget
{
public:
    cPoint fLast;                                   // 0x197 where the mouse was
    double fPrevious;                               // 0x19b the distance when the speed was last worked out
    unsigned long fNext;                            // 0x1a3 the tick after which it is worked out again

    static short sCount;                            // 0x00499fa4
    static cFrameSet* sFrames;                      // 0x004a3248

    void Init();                                    // 0x0044ae04
    cMouseMove(cPoint p);                           // 0x0044aea5
    cMouseMove(GadgetFile* file);                   // 0x0044b074

    virtual ~cMouseMove();                          //  0 0x0044b26f
    virtual void Draw(cGraphicPort* port, cRect* clip);         //  1 0x0044b113
    virtual void Unknown05(cPoint at);                                  //  5 0x0044b26a
    virtual void Reset();                           //  7 0x0044b227
    virtual char HasNumber(unsigned short output);  // 11 0x0044b2d5
    virtual void Update();                          // 17 0x0044b2dc
};

#endif
