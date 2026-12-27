// cGate.cpp: the shared part of the three logic gadgets. The whole module, functions in address order.
#include "cGate.h"

// 0x00447d38 MATCH flags=-3 -r- -O1 -Ov size=33
cGate::cGate(cPoint)
{
}

// 0x00447d59 MATCH flags=-3 -r- -O1 -Ov size=14
char cGate::State(unsigned short output)
{
    return fState;
}

// 0x00447d67 MATCH flags=-3 -r- -O1 -Ov size=38
cGate::cGate(GadgetFile* file) : cGadget(file)
{
}

// 0x00447d8d MATCH flags=-3 -r- -O1 -Ov size=7
unsigned char cGate::HasState(unsigned short output)
{
    return 1;
}

// 0x00447d94 MATCH flags=-3 -r- -O1 -Ov size=55
cGate::~cGate()
{
}
