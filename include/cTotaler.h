// cTotaler: name, base and size (444): type record of the class. guess: every member name.
#ifndef CTOTALER_H
#define CTOTALER_H
#include "cGadget.h"
#include "cPointSet.h"

class cTotaler : public cGadget
{
public:
    static short sCount;                            // 0x004a33d0
    static cFrameSet* sFrames;                      // 0x004a33d4
    static cPointSet sPoints;                       // 0x004a33d8

    double fAverage;                                // 0x197
    double fSum;                                    // 0x19f
    double fLow;                                    // 0x1a7
    double fHigh;                                   // 0x1af
    long fUnknown1b7;                               // 0x1b7
    char fIdle;                                     // 0x1bb nothing has come in since the last run started

    void Init();                                    // 0x0045be1c
    cTotaler(cPoint p);                             // 0x0045bee5
    cTotaler(GadgetFile* file);                     // 0x0045c05d

    virtual ~cTotaler();                            //  0 0x0045c41c
    virtual void Draw(cGraphicPort* port, cRect* clip);         //  1 0x0045c0b4
    virtual void Reset();                           //  7 0x0045c3b4
    virtual void Unknown08();                       //  8 0x0045c494
    virtual char HasNumber(unsigned short output);                       // 11 0x0045c48d
    virtual void Update();                          // 17 0x0045c4ac
};

#endif
