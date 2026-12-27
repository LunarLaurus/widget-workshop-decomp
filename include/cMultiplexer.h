// cMultiplexer: passes on one of two inputs. guess: every member name and what the class does.
#ifndef CMULTIPLEXER_H
#define CMULTIPLEXER_H
#include "cGadget.h"

class cMultiplexer : public cGadget
{
public:
    char fSelect;                                   // 0x197 the input that is passed on, 1 or 2
    char fGivesState;                               // 0x198
    char fGivesNumber;                              // 0x199
    char fGivesText;                                // 0x19a

    static short sCount;                            // 0x0049a040
    static cFrameSet* sFrames;                      // 0x004a324c

    void Init();                                    // 0x0044b534
    cMultiplexer(cPoint p);                         // 0x0044b610
    cMultiplexer(GadgetFile* file);                 // 0x0044b77d

    virtual ~cMultiplexer();                        //  0 0x0044b8fe
    virtual void Draw(cGraphicPort* port, cRect* clip);         //  1 0x0044b7b8
    virtual void Reset();                           //  7 0x0044b96f
    virtual unsigned char HasState(unsigned short output);   //  9 0x0044b9a5
    virtual char HasNumber(unsigned short output);  // 11 0x0044b9b3
    virtual char HasText(unsigned short output);    // 13 0x0044b9c1
    virtual void Update();                          // 17 0x0044b9cf
};

#endif
