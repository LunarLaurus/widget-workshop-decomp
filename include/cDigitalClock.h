// cDigitalClock: name, base and size (409): type record of the class. guess: every member name.
#ifndef CDIGITALCLOCK_H
#define CDIGITALCLOCK_H
#include "cGadget.h"
#include "cPointSet.h"

class cDigitalClock : public cGadget
{
public:
    short fSecond;                                  // 0x197 the second last drawn, -1 for none

    static short sCount;                            // 0x004a3178
    static cFrameSet* sFrames;                      // 0x004a317c
    static cPointSet sPoints;                       // 0x004a3180

    void Init();                                    // 0x00444a08
    cDigitalClock(cPoint p);                        // 0x00444ac5
    cDigitalClock(GadgetFile* file);                // 0x00444c49

    virtual ~cDigitalClock();                       //  0 0x00445310
    virtual void Draw(cGraphicPort* port, cRect* clip);         //  1 0x00444cac
    virtual void Unknown08();                       //  8 0x00445388
    virtual char HasNumber(unsigned short output);                       // 11 0x00445381
    virtual void Update();                          // 17 0x004453af
};

#endif
