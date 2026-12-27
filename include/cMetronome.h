// cMetronome: the metronome. guess: every member name.
#ifndef CMETRONOME_H
#define CMETRONOME_H
#include "cGadget.h"

class cMetronome : public cGadget
{
public:
    unsigned long fHalf;                            // 0x197
    unsigned long fPeriod;                          // 0x19b ticks from one beat to the next
    unsigned long fLastBeat;                        // 0x19f

    static short sCount;                            // 0x004a322c
    static cFrameSet* sFrames;                      // 0x004a3228

    void Init();                                    // 0x004494ec
    cMetronome(cPoint p);                           // 0x004495ac
    cMetronome(GadgetFile* file);                   // 0x00449722

    virtual ~cMetronome();                          //  0 0x0044976d
    virtual void Draw(cGraphicPort* port, cRect* clip);         //  1 0x0044982a
    virtual void Unknown08();                       //  8 0x004497de
    virtual unsigned char HasState(unsigned short output);   //  9 0x00449823
    virtual void Update();                          // 17 0x00449945
};

#endif
