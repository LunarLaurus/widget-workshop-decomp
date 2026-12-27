// cNumericKeyPad: a number typed on keys that are clicked. guess: every name.
#ifndef CNUMERICKEYPAD_H
#define CNUMERICKEYPAD_H
#include "cGadget.h"
#include "cPointSet.h"
#include "cRectSet.h"

class cNumericKeyPad : public cGadget
{
public:
    char fEntry[11];                                // 0x197 nine places of text and the digit at the right
    char fPressed;                                  // 0x1a2
    signed char fKeyFrame;                          // 0x1a3
    char fKeyIndex;                                 // 0x1a4

    static short sCount;                            // 0x004a3274
    static cFrameSet* sFrames;                      // 0x004a3278
    static cPointSet sPoints;                       // 0x004a327c
    static cRectSet sKeys;                          // 0x004a3282

    void Init();                                    // 0x0044d0b6
    cNumericKeyPad(cPoint p);                       // 0x0044d1a3
    cNumericKeyPad(GadgetFile* file);               // 0x0044d30f
    void DrawDigits(cGraphicPort* port, cRect* clip);   // 0x0044d3f1
    void Clear();                                   // 0x0044d726
    char Type(char c);                              // 0x0044d79e nonzero when the key is refused
    void Enter();                                   // 0x0044da9d

    virtual ~cNumericKeyPad();                      //  0 0x0044d36a
    virtual void Draw(cGraphicPort* port, cRect* clip);         //  1 0x0044d53e
    virtual void Unknown05(cPoint at);              //  5 0x0044d86b
    virtual void Reset();                           //  7 0x0044d766
    virtual void Unknown08();                       //  8 0x0044dae5
    virtual char HasNumber(unsigned short output);  // 11 0x0044d797
    virtual void Update();                          // 17 0x0044db2d
    virtual void Unknown20(int unknown);            // 20 0x0044cfb8
};

#endif
