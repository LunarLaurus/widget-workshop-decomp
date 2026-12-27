// cNoiseMaker: name, base and size (407): type record of the class. guess: Init, sFrames, sCount, sPoints.
#ifndef CNOISEMAKER_H
#define CNOISEMAKER_H
#include "cGadget.h"
#include "cPointSet.h"

class cNoiseMaker : public cGadget
{
public:
    static short sCount;                            // 0x004a3250
    static cFrameSet* sFrames;                      // 0x004a3254
    static cPointSet sPoints;                       // 0x004a3258

    void Init();                                    // 0x0044bd10
    cNoiseMaker(cPoint p);                          // 0x0044bd8f
    cNoiseMaker(GadgetFile* file);                  // 0x0044bf35

    virtual ~cNoiseMaker();                         //  0 0x0044c1db
    virtual void Draw(cGraphicPort* port, cRect* clip);         //  1 0x0044c042
    virtual void Update();                          // 17 0x0044bfbc
};

#endif
