// cStopWatch: a stopwatch that gives minutes, hours or whether it runs. guess: every member name.
#ifndef CSTOPWATCH_H
#define CSTOPWATCH_H
#include "cGadget.h"
#include "cPointSet.h"

class cStopWatch : public cGadget
{
public:
    unsigned long fSince;                           // 0x197 the tick at the last change between running and stopped
    unsigned long fZero;                            // 0x19b what the ticks are counted from
    char fMode;                                     // 0x19f 0 running, 1 the second state, 2 not started

    static short sCount;                            // 0x004a3390
    static cFrameSet* sFrames;                      // 0x004a3394
    static cPointSet sPoints;                       // 0x004a3398 where the digits stand

    void Init();                                    // 0x0045813c
    cStopWatch(cPoint p);                           // 0x00458220
    cStopWatch(GadgetFile* file);                   // 0x0045838c

    virtual ~cStopWatch();                          //  0 0x00458769
    virtual void Draw(cGraphicPort* port, cRect* clip);         //  1 0x004583d7
    virtual void Reset();                           //  7 0x004587da
    virtual unsigned char HasState(unsigned short output);   //  9 0x0045880f
    virtual char HasNumber(unsigned short output);  // 11 0x00458821
    virtual void Update();                          // 17 0x00458833
};

#endif
