// cSoundSwitch: a switch that a loud enough sound turns on. guess: every member name and what the class does.
#ifndef CSOUNDSWITCH_H
#define CSOUNDSWITCH_H
#include "cGadget.h"
#include "cPointSet.h"

class cSoundSwitch : public cGadget
{
public:
    static short sCount;                            // 0x0049b174
    static cFrameSet* sFrames;                      // 0x004a32e8
    static cPointSet sPoints;                       // 0x004a32ec

    void Init();                                    // 0x0045279c
    cSoundSwitch(cPoint p);                         // 0x00452889
    cSoundSwitch(GadgetFile* file);                 // 0x00452a06

    virtual ~cSoundSwitch();                        //  0 0x00452e0a
    virtual void Draw(cGraphicPort* port, cRect* clip);         //  1 0x00452a51
    virtual void Reset();                           //  7 0x00452c52
    virtual void Unknown08();                       //  8 0x00452c09
    virtual unsigned char HasState(unsigned short output);   //  9 0x00452e87
    virtual void Update();                          // 17 0x00452c87
};

#endif
