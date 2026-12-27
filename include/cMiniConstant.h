// cMiniConstant: name, base and size (407): type record of the class. guess: every member name.
#ifndef CMINICONSTANT_H
#define CMINICONSTANT_H
#include "cGadget.h"
#include "cPointSet.h"

class cMiniConstant : public cGadget
{
public:
    static short sCount;                            // 0x004a3230
    static cFrameSet* sFrames;                      // 0x004a3234
    static cPointSet sPoints;                       // 0x004a3238

    void Init();                                    // 0x00449b82
    cMiniConstant(cPoint p);                        // 0x00449c4c
    cMiniConstant(GadgetFile* file);                // 0x00449db8

    virtual ~cMiniConstant();                       //  0 0x0044a107
    virtual void Draw(cGraphicPort* port, cRect* clip);         //  1 0x00449e13
    virtual void Reset();                           //  7 0x0044a0e9
    virtual void Unknown08();                       //  8 0x0044a18d
    virtual char HasNumber(unsigned short output);                       // 11 0x0044a186
    virtual double Number(unsigned short output);                        // 12 0x0044a178
    virtual void Unknown20(int unknown);            // 20 0x00449b24 reads the number from the text the user set
};

#endif
