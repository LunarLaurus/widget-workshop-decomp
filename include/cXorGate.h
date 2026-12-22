// cXorGate: name, base and size (407): type record at 0x0045d2af. guess: Init, sFrames, sCount.
#ifndef CXORGATE_H
#define CXORGATE_H
#include "cGate.h"

class cXorGate : public cGate
{
public:
    static short sCount;                            // 0x004a33e4
    static cFrameSet* sFrames;                      // 0x004a33e8

    void Init();                                    // 0x0045cd70
    cXorGate(cPoint p);                             // 0x0045ce1b
    cXorGate(GadgetFile* file);                     // 0x0045cfa3

    virtual ~cXorGate();                            //  0 0x0045d1a5
    virtual void Draw(cGraphicPort* port, cRect* clip);         //  1 0x0045d09a
    virtual void Update();                          // 17 0x0045cfee
};

#endif
