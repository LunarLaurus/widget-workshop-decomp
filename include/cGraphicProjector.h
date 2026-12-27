// cGraphicProjector: name, base and size (408): type record of the class. guess: every member name.
#ifndef CGRAPHICPROJECTOR_H
#define CGRAPHICPROJECTOR_H
#include "cGadget.h"
#include "cRectSet.h"

class cGraphicProjector : public cGadget
{
public:
    unsigned char fPartCount;                       // 0x197 pictures in the part now shown

    static short sCount;                            // 0x00499adc
    static cFrameSet* sFrames;                      // 0x004a31f4
    static cRectSet sPlaces;                        // 0x004a31f8
    static cFrameSet* sParts[6];                    // 0x004a3200

    void Init();                                    // 0x00447dcc
    cGraphicProjector(cPoint p);                    // 0x00447ea2
    cGraphicProjector(GadgetFile* file);            // 0x0044801f

    virtual ~cGraphicProjector();                   //  0 0x0044806a
    virtual void Draw(cGraphicPort* port, cRect* clip);         //  1 0x00448122
    virtual void Unknown08();                       //  8 0x00448692
    virtual void Update();                          // 17 0x00448728
};

#endif
