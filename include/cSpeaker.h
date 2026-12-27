// cSpeaker: plays what it is given: a sound, a number as a pitch, or an on/off beep. guess: every member name.
#ifndef CSPEAKER_H
#define CSPEAKER_H
#include "cGadget.h"

class cSpeaker : public cGadget
{
public:
    static short sCount;                            // 0x0049b354
    static cFrameSet* sFrames;                      // 0x004a3308
    static long sOwners[4];                         // 0x004a330c the gadget that holds each voice, or 0
    static long sVoices[4];                         // 0x004a331c what is playing for it

    void Tone(double frequency);                    // 0x0045381c
    void Init();                                    // 0x00453960
    cSpeaker(cPoint p);                             // 0x004539dd
    cSpeaker(GadgetFile* file);                     // 0x00453d05

    virtual ~cSpeaker();                            //  0 0x00453c9f
    virtual void Draw(cGraphicPort* port, cRect* clip);         //  1 0x00453b94
    virtual void Reset();                           //  7 0x00453d8c
    virtual void Update();                          // 17 0x00453dbf
};

#endif
