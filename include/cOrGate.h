// cOrGate: name, base and size (407): type record at 0x0044e8f3. guess: Init, sFrames, sCount.
#ifndef CORGATE_H
#define CORGATE_H
#include "cGate.h"

class cOrGate : public cGate
{
public:
    static short sCount;                            // 0x004a3298
    static cFrameSet* sFrames;                      // 0x004a329c

    void Init();                                    // 0x0044e464
    cOrGate(cPoint p);                             // 0x0044e50f
    cOrGate(GadgetFile* file);                     // 0x0044e697

    virtual ~cOrGate();                            //  0 0x0044e88d
    virtual void Draw(cGraphicPort* port, cRect* clip);         //  1 0x0044e782
    virtual void Update();                          // 17 0x0044e6e2
};

#endif
