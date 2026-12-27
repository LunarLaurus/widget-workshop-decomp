// cSlider: a knob on a track that sets a number. guess: every name.
#ifndef CSLIDER_H
#define CSLIDER_H
#include "cGadget.h"
#include "cPointSet.h"

class cSlider : public cGadget
{
public:
    short fHandle;                                  // 0x197 how far along the track the knob is
    unsigned char fBeat;                            // 0x199 counts updates
    char fDragging;                                 // 0x19a
    cPoint fUnused19b;                              // 0x19b guess: nothing here reads these two
    cPoint fUnused19f;                              // 0x19f
    char fArrowDown;                                // 0x1a3
    signed char fArrowFrame;                        // 0x1a4
    signed char fArrowPlace;                        // 0x1a5

    static short sCount;                            // 0x004a32c0
    static cFrameSet* sFrames;                      // 0x004a32c4
    static cPointSet sPoints;                       // 0x004a32c8
    static cRect sUp;                               // 0x004a32ce
    static cRect sDown;                             // 0x004a32d6
    static cRect sTrack;                            // 0x004a32de

    void Init();                                    // 0x004516c5
    cSlider(cPoint p);                              // 0x004519a3
    cSlider(GadgetFile* file);                      // 0x00451b49
    double Value();                                 // 0x0045238c

    virtual ~cSlider();                             //  0 0x00452043
    virtual void Draw(cGraphicPort* port, cRect* clip);         //  1 0x00451bc4
    virtual void Unknown05(cPoint at);              //  5 0x004520bb
    virtual void Reset();                           //  7 0x0045202a
    virtual void Unknown08();                       //  8 0x00452459
    virtual char HasNumber(unsigned short output);  // 11 0x004520b4
    virtual void Update();                          // 17 0x004524ad
    virtual void Unknown18(void* dialog);           // 18 0x0045262d
    virtual void Unknown20(int unknown);            // 20 0x004516c0
};

#endif
