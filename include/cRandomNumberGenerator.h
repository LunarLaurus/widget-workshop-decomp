// cRandomNumberGenerator: name, base and size (407): type record of the class. guess: every member name.
#ifndef CRANDOMNUMBERGENERATOR_H
#define CRANDOMNUMBERGENERATOR_H
#include "cGadget.h"

class cRandomNumberGenerator : public cGadget
{
public:
    static short sCount;                            // 0x0049af74
    static cFrameSet* sFrames;                      // 0x004a32b4

    void Init();                                    // 0x004506dc
    cRandomNumberGenerator(cPoint p);               // 0x00450792
    cRandomNumberGenerator(GadgetFile* file);       // 0x0045091b

    virtual ~cRandomNumberGenerator();              //  0 0x00450a87
    virtual void Draw(cGraphicPort* port, cRect* clip);         //  1 0x00450972
    virtual char HasNumber(unsigned short output);  // 11 0x00450af8
    virtual void Update();                          // 17 0x00450aff
    virtual void Unknown18(void* dialog);           // 18 0x00450cdb
};

#endif
