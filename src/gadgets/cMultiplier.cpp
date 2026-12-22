// cMultiplier.cpp: the gadget that multiplies two numbers. The whole module, functions in address order.
// 0x0044bce0 is the destructor: the compiler writes it, because the base class has a virtual one. Do not write it here.
#include "cMultiplier.h"

// 0x0044bc00 MATCH flags=-3 -r- -O1 -Ov size=73
cMultiplier::cMultiplier(cPoint p) : cNumberCruncher(p)
{
    fType = 'Mulr';
    fOperation = 2;
    fNameId = 2018;
}

// 0x0044bc49 MATCH flags=-3 -r- -O1 -Ov size=67
cMultiplier::cMultiplier(GadgetFile* file) : cNumberCruncher(file)
{
    fType = 'Mulr';
    fOperation = 2;
    fNameId = 2018;
}
