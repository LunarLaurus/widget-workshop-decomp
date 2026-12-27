// cAnimalSound: name, base and size (429): type record of the class. guess: every member name.
#ifndef CANIMALSOUND_H
#define CANIMALSOUND_H
#include "cGadget.h"
#include "cSoundGadget.h"

class cAnimalSound : public cGadget
{
public:
    cSoundData fSound;                              // 0x197
    cResource fResource;                            // 0x1a1

    static short sCount;                            // 0x004990d4
    static cFrameSet* sFrames;                      // 0x004a30f4

    void Init();                                    // 0x00441410
    cAnimalSound(cPoint p);                      // 0x004414e1
    cAnimalSound(GadgetFile* file);              // 0x00441679

    virtual ~cAnimalSound();                     //  0 0x004416d5
    virtual void Draw(cGraphicPort* port, cRect* clip);         //  1 0x00441744
    virtual void Reset();                           //  7 0x00441991
    virtual void Unknown08();                       //  8 0x0044187b
    virtual char HasText(unsigned short output);                         // 13 0x004419a8
    virtual void Update();                          // 17 0x004419af
    void FreeSound();                               // 0x00441962
};

#endif
