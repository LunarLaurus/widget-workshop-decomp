// cSoundTransformer: turns a recording backwards or changes its pitch. guess: every name.
#ifndef CSOUNDTRANSFORMER_H
#define CSOUNDTRANSFORMER_H
#include "cGadget.h"
#include "cPointSet.h"
#include "cRecording.h"

class cSoundTransformer : public cGadget
{
public:
    cRecording fSound;                              // 0x197
    char* fBuffer;                                  // 0x1a1 holds the sound turned backwards
    signed char fBars[5];                           // 0x1a5 the heights of the moving bars

    static short sCount;                            // 0x0049b26c
    static cFrameSet* sFrames;                      // 0x004a32fc
    static cPointSet sPoints;                       // 0x004a3300

    void Init();                                    // 0x00452f24
    cSoundTransformer(cPoint p);                    // 0x0045301e
    cSoundTransformer(GadgetFile* file);            // 0x0045318b

    virtual ~cSoundTransformer();                   //  0 0x004531c6
    virtual void Draw(cGraphicPort* port, cRect* clip);         //  1 0x00453269
    virtual void Reset();                           //  7 0x0045342b
    virtual void Unknown08();                       //  8 0x0045346e
    virtual char HasText(unsigned short output);    // 13 0x00453467
    virtual void Update();                          // 17 0x004534c2
    virtual void Unknown18(void* dialog);           // 18 0x004536ea
};

#endif
