// cConstant: a number from 0 to 999 set digit by digit with arrows. guess: every name.
#ifndef CCONSTANT_H
#define CCONSTANT_H
#include "cGadget.h"
#include "cPointSet.h"

class cConstant : public cGadget
{
public:
    char fPressed;                                  // 0x197 an arrow is held down
    signed char fKeyFrame;                          // 0x198
    signed char fKeyPlace;                          // 0x199

    static short sCount;                            // 0x004a311c
    static cFrameSet* sFrames;                      // 0x004a3120
    static cPointSet sPoints;                       // 0x004a3124
    static cRect sUp[3];                            // 0x004a312a units, tens, hundreds
    static cRect sDown[3];                          // 0x004a3142

    void Init();                                    // 0x00442e22
    cConstant(cPoint p);                            // 0x00443098
    cConstant(GadgetFile* file);                    // 0x00443214

    virtual ~cConstant();                           //  0 0x00443615
    virtual void Draw(cGraphicPort* port, cRect* clip);         //  1 0x0044326f
    virtual void Unknown05(cPoint at);              //  5 0x0044369b
    virtual void Reset();                           //  7 0x004435ed
    virtual void Unknown08();                       //  8 0x0044385e
    virtual char HasNumber(unsigned short output);  // 11 0x00443694
    virtual double Number(unsigned short output);   // 12 0x00443686
    virtual void Update();                          // 17 0x00443885
    virtual void Unknown20(int unknown);            // 20 0x00442dc4
};

#endif
