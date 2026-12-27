// cCoinToss: name, base and size (407): type record of the class. guess: every member name.
#ifndef CCOINTOSS_H
#define CCOINTOSS_H
#include "cGadget.h"
#include "cPointSet.h"

class cCoinToss : public cGadget
{
public:
    static short sCount;                            // 0x00499220
    static cFrameSet* sFrames;                      // 0x004a3108
    static cPointSet sPoints;                       // 0x004a310c

    void Init();                                    // 0x00442190
    cCoinToss(cPoint p);                            // 0x00442223
    cCoinToss(GadgetFile* file);                    // 0x0044261a

    virtual ~cCoinToss();                           //  0 0x0044259e
    virtual void Draw(cGraphicPort* port, cRect* clip);         //  1 0x004423da
    virtual char HasNumber(unsigned short output);                       // 11 0x004426a1
    virtual void Update();                          // 17 0x004426a8
};

#endif
