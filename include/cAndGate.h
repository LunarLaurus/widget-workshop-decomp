// cAndGate: name, base and size (407): type record at 0x004413bb. guess: Init, sFrames, sCount.
#ifndef CANDGATE_H
#define CANDGATE_H
#include "cGate.h"

class cAndGate : public cGate
{
public:
    static short sCount;                            // 0x004a30ec
    static cFrameSet* sFrames;                      // 0x004a30f0

    void Init();                                    // 0x00440f2c
    cAndGate(cPoint p);                             // 0x00440fd7
    cAndGate(GadgetFile* file);                     // 0x0044115f

    virtual ~cAndGate();                            //  0 0x00441355
    virtual void Draw(cGraphicPort* port, cRect* clip);         //  1 0x0044124a
    virtual void Update();                          // 17 0x004411aa
};

#endif
