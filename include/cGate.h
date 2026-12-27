// cGate: the base of cAndGate, cOrGate and cXorGate. Name, base and size (407): type record at 0x0045d303.
// guess: every method name.
#ifndef CGATE_H
#define CGATE_H
#include "cGadget.h"

class cGate : public cGadget
{
public:
    cGate(cPoint p);                                // 0x00447d38
    cGate(GadgetFile* file);                        // 0x00447d67

    virtual ~cGate();                               //  0 0x00447d94
    virtual unsigned char HasState(unsigned short output);                        //  9 0x00447d8d
    virtual char State(unsigned short output);                           // 10 0x00447d59
};

#endif
