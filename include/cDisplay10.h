// cDisplay10: name, base and size (407): type record of the class. guess: every member name.
#ifndef CDISPLAY10_H
#define CDISPLAY10_H
#include "cGadget.h"
#include "cPointSet.h"

class cDisplay10 : public cGadget
{
public:
    static short sCount;                            // 0x00499648
    static cFrameSet* sFrames;                      // 0x004a31ac
    static cFrameSet* sDigits;                      // 0x004a31b0
    static cPointSet sPoints;                       // 0x004a31b4

    void Init();                                    // 0x0044550c
    cDisplay10(cPoint p);                           // 0x00445613
    cDisplay10(GadgetFile* file);                   // 0x00445790

    virtual ~cDisplay10();                          //  0 0x004457db
    virtual void Draw(cGraphicPort* port, cRect* clip);         //  1 0x0044586a
    virtual void Update();                          // 17 0x00445ace
};

#endif
