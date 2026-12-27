// cPendulum: a pendulum of a chosen length on a chosen world. guess: every name.
#ifndef CPENDULUM_H
#define CPENDULUM_H
#include "cGadget.h"
#include "cPointSet.h"

class cPendulum : public cGadget
{
public:
    double fLast;                                   // 0x197 the angle of the swing at the last step
    double fPhase;                                  // 0x19f
    unsigned long fStart;                           // 0x1a7 the tick at which it was let go, 0 at rest
    double fPeriod;                                 // 0x1ab seconds for one swing

    static cFrameSet* sFrames;                      // 0x004a32a0
    static short sCount;                            // 0x004a32a4
    static cPointSet sPoints;                       // 0x004a32a6

    void Init();                                    // 0x0044e944
    cPendulum(cPoint p);                            // 0x0044ea05
    cPendulum(GadgetFile* file);                    // 0x0044eb8e

    virtual ~cPendulum();                           //  0 0x0044f05b
    virtual void Draw(cGraphicPort* port, cRect* clip);         //  1 0x0044ec4b
    virtual void Reset();                           //  7 0x0044ec1a
    virtual void Unknown08();                       //  8 0x0044f137
    virtual unsigned char HasState(unsigned short output);   //  9 0x0044ebe5
    virtual char HasNumber(unsigned short output);  // 11 0x0044ebf6
    virtual void Update();                          // 17 0x0044f1b7
    virtual void Unknown18(void* dialog);           // 18 0x0044f393
};

#endif
