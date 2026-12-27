// cKey: name, base and size: type record of the class. guess: every member name.
#ifndef CKEY_H
#define CKEY_H
#include "cGadget.h"
#include "cPointSet.h"

class cKey : public cGadget
{
public:
    static short sCount;                            // 0x00499bc8
    static cFrameSet* sFrames;                      // 0x004a3218
    static cPointSet sPoints;                       // 0x004a321c

    char fByMouse;                                  // 0x197 pressed with the mouse

    void Init();                                    // 0x00448844
    cKey(cPoint p);                                 // 0x004488fa
    cKey(GadgetFile* file);                         // 0x00448a85
    void DrawLetter(cGraphicPort* port, char letter, cPoint at);    // 0x00448ad0
    char IsDown(char letter);                       // 0x00448da7

    virtual ~cKey();                                //  0 0x00448ee2
    virtual void Draw(cGraphicPort* port, cRect* clip);         //  1 0x00448c57
    virtual void Unknown05(cPoint at);                                  //  5 0x00448dc6
    virtual void Unknown08();                       //  8 0x00448e04
    virtual unsigned char HasState(unsigned short output);   //  9 0x00448f53
    virtual void Update();                          // 17 0x00448e2b
};

#endif
