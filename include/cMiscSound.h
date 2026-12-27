// cMiscSound: name, base and size (429): type record of the class. guess: every member name.
#ifndef CMISCSOUND_H
#define CMISCSOUND_H
#include "cGadget.h"
#include "cSoundGadget.h"

class cMiscSound : public cGadget
{
public:
    cSoundData fSound;                              // 0x197
    cResource fResource;                            // 0x1a1

    static short sCount;                            // 0x00499e7c
    static cFrameSet* sFrames;                      // 0x004a3240

    void Init();                                    // 0x0044a24c
    cMiscSound(cPoint p);                        // 0x0044a31d
    cMiscSound(GadgetFile* file);                // 0x0044a4ab

    virtual ~cMiscSound();                       //  0 0x0044a507
    virtual void Draw(cGraphicPort* port, cRect* clip);         //  1 0x0044a576
    virtual void Reset();                           //  7 0x0044a7b7
    virtual void Unknown08();                       //  8 0x0044a6a1
    virtual char HasText(unsigned short output);                         // 13 0x0044a7ce
    virtual void Update();                          // 17 0x0044a7d5
    void FreeSound();                               // 0x0044a788
};

#endif
