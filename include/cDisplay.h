// cDisplay: shows its input as a whole number from -99 to 999. guess: every member name.
#ifndef CDISPLAY_H
#define CDISPLAY_H
#include "cGadget.h"
#include "cPointSet.h"

class cDisplay : public cGadget
{
public:
    static short sCount;                            // 0x00499728
    static cFrameSet* sFrames;                      // 0x004a31bc
    static cFrameSet* sDigits;                      // 0x004a31c0
    static cPointSet sPoints;                       // 0x004a31c4

    void Init();                                    // 0x00445b98
    cDisplay(cPoint p);                             // 0x00445c9f
    cDisplay(GadgetFile* file);                     // 0x00445e1c

    virtual ~cDisplay();                            //  0 0x00445e67
    virtual void Draw(cGraphicPort* port, cRect* clip);         //  1 0x00445ef6
    virtual void Update();                          // 17 0x00446410
};

#endif
