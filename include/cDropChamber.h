// cDropChamber: drops a body from a chosen height under a chosen gravity and times it. guess: every name.
#ifndef CDROPCHAMBER_H
#define CDROPCHAMBER_H
#include "cGadget.h"
#include "cPointSet.h"

class cDropChamber : public cGadget
{
public:
    double fHeight;                                 // 0x197
    unsigned long fStart;                           // 0x19f the tick at which the fall began
    unsigned long fY;                               // 0x1a3 how far down the picture the body is
    unsigned long fLastY;                           // 0x1a7

    static short sCount;                            // 0x004a31d4
    static cFrameSet* sFrames;                      // 0x004a31d0
    static cPointSet sPoints;                       // 0x004a31d6

    void Init();                                    // 0x00446614
    cDropChamber(cPoint p);                         // 0x004466e7
    cDropChamber(GadgetFile* file);                 // 0x0044687d

    virtual ~cDropChamber();                        //  0 0x00446d59
    virtual void Draw(cGraphicPort* port, cRect* clip);         //  1 0x00446966
    virtual void Reset();                           //  7 0x004468e2
    virtual void Unknown08();                       //  8 0x0044690d
    virtual unsigned char HasState(unsigned short output);   //  9 0x004468d4
    virtual char HasNumber(unsigned short output);  // 11 0x004468db
    virtual void Update();                          // 17 0x00446de0
    virtual void Unknown18(void* dialog);           // 18 0x0044706c
};

#endif
