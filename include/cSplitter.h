// cSplitter: the base of cSplitter2 to cSplitter4. Name, base and size (410): type record of cSplitter2. guess: every other name.
#ifndef CSPLITTER_H
#define CSPLITTER_H
#include "cGadget.h"

class cSplitter : public cGadget
{
public:
    char fHasState;                                 // 0x197 what the input gives
    char fHasNumber;                                // 0x198
    char fHasText;                                  // 0x199

    static short sCount;                            // 0x004a332c
    static cFrameSet* sFrames;                      // 0x004a3330

    void Init();                                    // 0x00453f1c
    cSplitter(cPoint p);                            // 0x00453fa7
    cSplitter(GadgetFile* file);                    // 0x00453fd1

    virtual ~cSplitter();                           //  0 0x00454234
    virtual void Draw(cGraphicPort* port, cRect* clip);         //  1 0x004540f0
    virtual unsigned char HasState(unsigned short output);                        //  9 0x00454000
    virtual char HasNumber(unsigned short output);                       // 11 0x0045400e
    virtual char HasText(unsigned short output);                         // 13 0x0045401c
    virtual void Update();                          // 17 0x0045402a
};

#endif
