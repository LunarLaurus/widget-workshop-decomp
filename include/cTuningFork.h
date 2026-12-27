// cTuningFork: name and base: type record of the class. guess: every member name.
#ifndef CTUNINGFORK_H
#define CTUNINGFORK_H
#include "cGadget.h"

#pragma pack(push, 1)
struct ToneData                                     // guess: what the sound output takes to play a tone. 10 bytes
{
    char fUnknown0[6];                              // 0x0
    long fUnknown6;                                 // 0x6
};
#pragma pack(pop)

class cTuningFork : public cGadget
{
public:
    static short sCount;                            // 0x0049c3ec
    static cFrameSet* sFrames;                      // 0x004a33e0

    ToneData fTone;                                 // 0x197

    void Init();                                    // 0x0045c710
    cTuningFork(cPoint p);                          // 0x0045c79b
    cTuningFork(GadgetFile* file);                  // 0x0045cb34

    virtual ~cTuningFork();                         //  0 0x0045cac3
    virtual void Draw(cGraphicPort* port, cRect* clip);         //  1 0x0045c952
    virtual void Unknown08();                       //  8 0x0045ca67
    virtual char HasNumber(unsigned short output);  // 11 0x0045cbbb
    virtual char HasText(unsigned short output);    // 13 0x0045cbc2
    virtual void Update();                          // 17 0x0045cbc9
    virtual void Unknown18(void* dialog);           // 18 0x0045cca9
};

#endif
