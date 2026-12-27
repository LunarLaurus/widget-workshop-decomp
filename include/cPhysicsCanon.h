// cPhysicsCanon: a cannon that fires a ball across a drop. The class name is the exe's; every other name is a guess.
#ifndef CPHYSICSCANON_H
#define CPHYSICSCANON_H
#include "cGadget.h"

class cPhysicsCanon : public cGadget
{
public:
    unsigned long fFired;                           // 0x197 when it was fired, or 0
    long fDown;                                     // 0x19b where the ball is, in dots
    long fAcross;                                   // 0x19f
    double fHeight;                                 // 0x1a3
    double fFallTime;                               // 0x1ab

    static short sCount;                            // 0x0049ab84
    static double sSpeeds[5];                       // 0x0049ab88 feet a second; the last is 0 in the exe
    static cFrameSet* sFrames;                      // 0x004a32ac

    void Init();                                    // 0x0044f498
    cPhysicsCanon(cPoint p);                        // 0x0044f520
    cPhysicsCanon(GadgetFile* file);                // 0x0044f6de

    virtual ~cPhysicsCanon();                       //  0 0x0044f790
    virtual void Draw(cGraphicPort* port, cRect* clip);         //  1 0x0044f836
    virtual void Reset();                           //  7 0x0044f765
    virtual void Unknown08();                       //  8 0x0044fa0d
    virtual unsigned char HasState(unsigned short output);   //  9 0x0044f801
    virtual char HasNumber(unsigned short output);  // 11 0x0044f812
    virtual void Update();                          // 17 0x0044faf1
    virtual void Unknown18(void* dialog);           // 18 0x0044fe21
};

#endif
