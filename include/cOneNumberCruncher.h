// cOneNumberCruncher: works one operation on its input, over a few steps of animation. guess: every name.
#ifndef CONENUMBERCRUNCHER_H
#define CONENUMBERCRUNCHER_H
#include "cGadget.h"
#include "cPointSet.h"

class cOneNumberCruncher : public cGadget
{
public:
    char fInputHeld;                                // 0x197 what TakeInput(0) last gave

    static short sCount;                            // 0x004a3288
    static cFrameSet* sFrames;                      // 0x004a328c
    static cPointSet sPoints;                       // 0x004a3290

    void Init();                                    // 0x0044dc58
    cOneNumberCruncher(cPoint p);                   // 0x0044dd1f
    cOneNumberCruncher(GadgetFile* file);           // 0x0044de97

    virtual ~cOneNumberCruncher();                  //  0 0x0044e357
    virtual void Draw(cGraphicPort* port, cRect* clip);         //  1 0x0044e195
    virtual char HasNumber(unsigned short output);  // 11 0x0044deee
    virtual void Update();                          // 17 0x0044def5
};

#endif
