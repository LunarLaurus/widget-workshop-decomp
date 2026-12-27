// cMouseClick: name, base and size (408): type record of the class. guess: every member name.
#ifndef CMOUSECLICK_H
#define CMOUSECLICK_H
#include "cGadget.h"

class cMouseClick : public cGadget
{
public:
    char fArmed;                                    // 0x197 the button has been up since the last reset

    static short sCount;                            // 0x00499f10
    static cFrameSet* sFrames;                      // 0x004a3244

    void Init();                                    // 0x0044a8b0
    cMouseClick(cPoint p);                          // 0x0044a92d
    cMouseClick(GadgetFile* file);                  // 0x0044aaee

    virtual ~cMouseClick();                         //  0 0x0044acb2
    virtual void Draw(cGraphicPort* port, cRect* clip);         //  1 0x0044ab97
    virtual void Reset();                           //  7 0x0044ab7f
    virtual void Unknown08();                       //  8 0x0044ad1f
    virtual unsigned char HasState(unsigned short output);                        //  9 0x0044ad18
    virtual void Update();                          // 17 0x0044ad46
};

#endif
