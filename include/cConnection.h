// cConnection: one place where a wire can be attached to a gadget. Size 10: every loop over fConnections counts in steps of 10.
// guess: class name, method names. There is no type record.
#ifndef CCONNECTION_H
#define CCONNECTION_H

class cGadget;

class cConnection
{
public:
    char fUnknown0[10];                             // 0x0

    cGadget* Source();                              // 0x0043d0a9 the gadget at the other end, or 0
    char IsConnected();                             // 0x0043d0b3
};

#endif
