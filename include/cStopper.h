// cStopper: stops the work of the board when what comes in meets a condition. guess: every name.
#ifndef CSTOPPER_H
#define CSTOPPER_H
#include "cGadget.h"
#include "cPointSet.h"

class cStopper : public cGadget
{
public:
    char fStopping;                                 // 0x197
    unsigned long fSince;                           // 0x198

    static short sCount;                            // 0x0049bb98
    static cFrameSet* sFrames;                      // 0x004a3384
    static cPointSet sPoints;                       // 0x004a3388

    void Init();                                    // 0x00457604
    cStopper(cPoint p);                             // 0x004576e0
    cStopper(GadgetFile* file);                     // 0x0045786b

    virtual ~cStopper();                            //  0 0x00457af0
    virtual void Draw(cGraphicPort* port, cRect* clip);         //  1 0x004578c8
    virtual void Reset();                           //  7 0x004578b0
    virtual void Unknown08();                       //  8 0x00457b77
    virtual void Update();                          // 17 0x00457ba2
    virtual void Unknown18(void* dialog);           // 18 0x00457e95
};

#endif
