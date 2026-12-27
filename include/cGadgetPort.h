// cGadgetPort: one place where a wire can be attached to a gadget. Size 10: every loop over fPorts counts in steps of 10.
// guess: class name, method names. There is no type record. (The exe's own cConnection is another class: cConnection.h.)
#ifndef CGADGETPORT_H
#define CGADGETPORT_H

#include "cPoint.h"

class cGadget;

class cGadgetPort
{
public:
    char fUnknown0[10];                             // 0x0

    void Set(long value);                           // 0x0043d007 guess: the name
    void Clear();                                   // 0x0043d02b guess: the name
    long Load(const char* data);                    // 0x0043d068 returns the bytes it read
    cPoint& Where();                                // 0x0043d020 guess: the name
    short Number();                                 // 0x0043d014 guess: the name
    cGadget* Source();                              // 0x0043d0a9 the gadget at the other end, or 0
    char IsConnected();                             // 0x0043d0b3
};

#endif
