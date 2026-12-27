// cFirstThru: name, base and size: type record of the class. guess: every member name.
#ifndef CFIRSTTHRU_H
#define CFIRSTTHRU_H
#include "cGadget.h"
#include "cPointSet.h"

class cFirstThru : public cGadget
{
public:
    static short sCount;                            // 0x004a31e0
    static cFrameSet* sFrames;                      // 0x004a31e4
    static cPointSet sPoints;                       // 0x004a31e8

    double fFirst[4];                               // 0x197 which input came first

    void Init();                                    // 0x00447624
    cFirstThru(cPoint p);                           // 0x004476a3
    cFirstThru(GadgetFile* file);                   // 0x0044786e

    virtual ~cFirstThru();                          //  0 0x00447c3e
    virtual void Draw(cGraphicPort* port, cRect* clip);         //  1 0x00447a6e
    virtual void Unknown05(cPoint at);                                  //  5 0x00447a0d
    virtual void Reset();                           //  7 0x00447a2a
    virtual unsigned char HasState(unsigned short output);            //  9 0x0044791d
    virtual char State(unsigned short output);               // 10 0x00447924
    virtual void Update();                          // 17 0x00447986
};

#endif
