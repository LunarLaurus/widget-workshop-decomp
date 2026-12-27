// cHeart: name, base and size (407): type record of the class. guess: every member name.
#ifndef CHEART_H
#define CHEART_H
#include "cGadget.h"

class cHeart : public cGadget
{
public:
    static short sCount;                            // 0x00498ed0
    static cFrameSet* sFrames;                      // 0x004a30e8

    void Init();                                    // 0x00440880
    cHeart(cPoint p);                               // 0x0044092f
    cHeart(GadgetFile* file);                       // 0x00440ab3

    virtual ~cHeart();                              //  0 0x00440c19
    virtual void Draw(cGraphicPort* port, cRect* clip);         //  1 0x00440afe
    virtual unsigned char HasState(unsigned short output);   //  9 0x00440daa
    virtual char HasNumber(unsigned short output);  // 11 0x00440dbc
    virtual void Update();                          // 17 0x00440c8a
};

#endif
