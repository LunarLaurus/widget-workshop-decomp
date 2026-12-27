// cTapePlayer: holds a recording and gives it out. guess: every name.
#ifndef CTAPEPLAYER_H
#define CTAPEPLAYER_H
#include "cGadget.h"
#include "cPointSet.h"

class cTapePlayer : public cGadget
{
public:
    long fSize;                                     // 0x197 the size of the recording; fText points here while there is one
    unsigned short fRate;                           // 0x19b samples in a second
    char* fTape;                                    // 0x19d

    static short sCount;                            // 0x0049bf4c
    static cFrameSet* sFrames;                      // 0x004a33b8
    static cPointSet sPoints;                       // 0x004a33bc

    static int Count();                             // 0x0045a726
    void Init();                                    // 0x0045a057
    cTapePlayer(cPoint p);                          // 0x0045a1a0
    cTapePlayer(GadgetFile* file);                  // 0x0045a30d

    virtual ~cTapePlayer();                         //  0 0x0045a585
    virtual void Draw(cGraphicPort* port, cRect* clip);         //  1 0x0045a377
    virtual char HasText(unsigned short output);    // 13 0x0045a628
    virtual long FileSize();                        // 15 0x0045a713
    virtual long Unknown16(void* p);                // 16 0x0045a6cf
    virtual void Update();                          // 17 0x0045a62f
    virtual void Unknown18(void* dialog);           // 18 0x0045a72e
};

#endif
