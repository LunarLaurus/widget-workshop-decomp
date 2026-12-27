// cConversion: changes a number from one unit to another. guess: every name.
#ifndef CCONVERSION_H
#define CCONVERSION_H
#include "cGadget.h"
#include "cPointSet.h"

class cConversion : public cGadget
{
public:
    char fPressed;                                  // 0x197 the second input came; send when done

    static short sCount;                            // 0x004a315c
    static cFrameSet* sFrames;                      // 0x004a3160
    static cPointSet sPoints;                       // 0x004a3164

    void Init();                                    // 0x00443994
    cConversion(cPoint p);                          // 0x00443a5b
    cConversion(GadgetFile* file);                  // 0x00443bdd

    virtual ~cConversion();                         //  0 0x00444112
    virtual void Draw(cGraphicPort* port, cRect* clip);         //  1 0x00443e93
    virtual char HasNumber(unsigned short output);  // 11 0x00443c34
    virtual void Update();                          // 17 0x00443c3b
};

#endif
