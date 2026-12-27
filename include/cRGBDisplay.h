// cRGBDisplay: shows the colour that three inputs mix. guess: every member name.
#ifndef CRGBDISPLAY_H
#define CRGBDISPLAY_H
#include <windows.h>
#include "cGadget.h"

class cRGBDisplay : public cGadget
{
public:
    COLORREF fColor;                                // 0x197

    static short sCount;                            // 0x004a32b8
    static cFrameSet* sFrames;                      // 0x004a32bc

    void Init();                                    // 0x00450ddc
    cRGBDisplay(cPoint p);                          // 0x00450e9c
    cRGBDisplay(GadgetFile* file);                  // 0x00451019

    unsigned short Channel(int n);                  // 0x00451064 what input n says about its colour

    virtual ~cRGBDisplay();                         //  0 0x0045155d
    virtual void Draw(cGraphicPort* port, cRect* clip);         //  1 0x004511f2
    virtual void Reset();                           //  7 0x00451114
    virtual void Update();                          // 17 0x0045112d
};

#endif
