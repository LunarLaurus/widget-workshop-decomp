// cAreaVolume: name, base and size (408): type record of the class. guess: every member name.
#ifndef CAREAVOLUME_H
#define CAREAVOLUME_H
#include "cGadget.h"
#include "cPointSet.h"

class cAreaVolume : public cGadget
{
public:
    char fTaken;                                    // 0x197 a value arrived, not only a changed one

    static short sCount;                            // 0x004a30f8
    static cFrameSet* sFrames;                      // 0x004a30fc
    static cPointSet sPoints;                       // 0x004a3100

    void Init();                                    // 0x00441a8c
    cAreaVolume(cPoint p);                          // 0x00441b53
    cAreaVolume(GadgetFile* file);                  // 0x00441cd2

    virtual ~cAreaVolume();                         //  0 0x0044208c
    virtual void Draw(cGraphicPort* port, cRect* clip);         //  1 0x00441ecc
    virtual char HasNumber(unsigned short output);                       // 11 0x00441d29
    virtual void Update();                          // 17 0x00441d30
};

#endif
