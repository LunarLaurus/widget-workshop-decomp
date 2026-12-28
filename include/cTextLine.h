// cTextLine: name and base from the class type records. guess: every member name.
#ifndef CTEXTLINE_H
#define CTEXTLINE_H
#include "cGadget.h"

class cGraphicPort;

class cTextLine : public cGadget
{
public:
    unsigned short fUnknown197;                     // 0x197

    static short sCount;                            // 0x0049c26c
    static cFrameSet* sFrames;                      // 0x004a33cc

    void Init();                                    // 0x0045b70a
    cTextLine(cPoint p);                            // 0x0045b7d6
    cTextLine(GadgetFile* file);                    // 0x0045b9a5
    void DrawText(cGraphicPort* port, cRect* clip, cPoint at);  // 0x0045b9ec

    virtual ~cTextLine();                           //  0 0x0045bcf1
    virtual void Draw(cGraphicPort* port, cRect* clip);         //  1 0x0045bb9b
    virtual void Unknown08();                       //  8 0x0045bd57
    virtual void Update();                          // 17 0x0045bd72
};

#endif
