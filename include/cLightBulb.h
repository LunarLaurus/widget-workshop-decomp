// cLightBulb: name, base and size (407): type record of the class. guess: every member name.
#ifndef CLIGHTBULB_H
#define CLIGHTBULB_H
#include "cGadget.h"

class cLightBulb : public cGadget
{
public:
    static short sCount;                            // 0x00499c80
    static cFrameSet* sFrames;                      // 0x004a3224

    void Init();                                    // 0x00448fe8
    cLightBulb(cPoint p);                           // 0x00449093
    cLightBulb(GadgetFile* file);                   // 0x00449210

    virtual ~cLightBulb();                          //  0 0x0044925b
    virtual void Draw(cGraphicPort* port, cRect* clip);         //  1 0x004492c1
    virtual void Reset();                           //  7 0x0044941e
    virtual void Update();                          // 17 0x00449436
};

#endif
