// cTextBox: name, base and size (407): type record of the class. guess: every member name.
#ifndef CTEXTBOX_H
#define CTEXTBOX_H
#include "cGadget.h"

class cGraphicPort;

class cTextBox : public cGadget
{
public:
    static short sCount;                            // 0x0049c0d4
    static cFrameSet* sFrames;                      // 0x004a33c8

    void Init();                                    // 0x0045a801
    cTextBox(cPoint p);                             // 0x0045a8d4
    cTextBox(GadgetFile* file);                     // 0x0045ab9b
    void DrawText(cGraphicPort* port, cRect* clip, cPoint at);  // 0x0045abe3

    virtual ~cTextBox();                            //  0 0x0045ae1b
    virtual void Draw(cGraphicPort* port, cRect* clip);         //  1 0x0045acd5
    virtual long Unknown16(void* p);                // 16 0x0045aed5
    virtual void Update();                          // 17 0x0045ae81
    virtual void Unknown18(void* dialog);           // 18 0x0045af0a
};

#endif
