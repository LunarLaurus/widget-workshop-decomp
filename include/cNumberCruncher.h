// cNumberCruncher: the base of cAdder, cSubtracter, cMultiplier and cDivider. It does all the work; the four classes only set
// fOperation. Name, base and size (409): type record at 0x004597f8. guess: every field name and method name.
#ifndef CNUMBERCRUNCHER_H
#define CNUMBERCRUNCHER_H
#include "cGadget.h"
#include "cPointSet.h"

class cNumberCruncher : public cGadget
{
public:
    char fChanged;                                  // 0x197
    unsigned char fOperation;                       // 0x198

    static cFrameSet* sFrames;                      // 0x004a3268
    static short sCount;                            // 0x004a326c
    static cPointSet sPoints;                       // 0x004a326e

    void Init();                                    // 0x0044c778
    cNumberCruncher(cPoint p);                      // 0x0044c85c
    cNumberCruncher(GadgetFile* file);              // 0x0044c9c8

    virtual ~cNumberCruncher();                     //  0 0x0044cc09
    virtual void Draw(cGraphicPort* port, cRect* clip);         //  1 0x0044ca43
    virtual void Reset();                           //  7 0x0044ca1a
    virtual char HasNumber(unsigned short output);                       // 11 0x0044ca13
    virtual void Update();                          // 17 0x0044cc85
};

#endif
