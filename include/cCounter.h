// cCounter: name, base and size (407): type record of the class. guess: every member name.
#ifndef CCOUNTER_H
#define CCOUNTER_H
#include "cGadget.h"
#include "cPointSet.h"

class cCounter : public cGadget
{
public:
    static short sCount;                            // 0x004994dc
    static cFrameSet* sFrames;                      // 0x004a316c
    static cPointSet sPoints;                       // 0x004a3170

    void Init();                                    // 0x00444218
    cCounter(cPoint p);                             // 0x004442e3
    cCounter(GadgetFile* file);                     // 0x00444460
    void Count();                                   // 0x00444869

    virtual ~cCounter();                            //  0 0x004444ab
    virtual void Draw(cGraphicPort* port, cRect* clip);         //  1 0x0044455e
    virtual void Reset();                           //  7 0x00444531
    virtual char HasNumber(unsigned short output);                       // 11 0x0044451c
    virtual double Number(unsigned short output);                        // 12 0x00444523
    virtual void Update();                          // 17 0x0044489f
};

#endif
