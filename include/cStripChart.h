// cStripChart: a paper chart that draws a number against time. guess: every name.
#ifndef CSTRIPCHART_H
#define CSTRIPCHART_H
#include "cGadget.h"
#include "cPointSet.h"

class cStripChart : public cGadget
{
public:
    double fLow;                                    // 0x197
    double fHigh;                                   // 0x19f
    unsigned long fSpan;                            // 0x1a7 ticks across the whole width
    long fColumn;                                   // 0x1ab the last column drawn
    long fLevel;                                    // 0x1af
    signed char fTrace[121][2];                     // 0x1b3 the highest and lowest level in each column
    unsigned long fStart;                           // 0x2a5

    static short sCount;                            // 0x004a33a0
    static cFrameSet* sFrames;                      // 0x004a33a4
    static cPointSet sPoints;                       // 0x004a33a8

    void Init();                                    // 0x00458b9f
    cStripChart(cPoint p);                          // 0x00458ca6
    cStripChart(GadgetFile* file);                  // 0x00458e5c
    void Clear();                                   // 0x00459297

    virtual ~cStripChart();                         //  0 0x00459226
    virtual void Draw(cGraphicPort* port, cRect* clip);         //  1 0x00458ea7
    virtual void Unknown08();                       //  8 0x004592f5
    virtual void Update();                          // 17 0x00459469
    virtual void Unknown18(void* dialog);           // 18 0x00459615
};

#endif
