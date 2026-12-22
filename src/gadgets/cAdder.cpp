// cAdder.cpp: the gadget that adds two numbers. The whole module, functions in address order.
// 0x00440efc is the destructor: the compiler writes it, because the base class has a virtual one. Do not write it here.
#include "cAdder.h"

// 0x00440e20 MATCH flags=-3 -r- -O1 -Ov size=73
cAdder::cAdder(cPoint p) : cNumberCruncher(p)
{
    fType = 'Addr';
    fOperation = 0;
    fNameId = 2016;
}

// 0x00440e69 MATCH flags=-3 -r- -O1 -Ov size=67
cAdder::cAdder(GadgetFile* file) : cNumberCruncher(file)
{
    fType = 'Addr';
    fOperation = 0;
    fNameId = 2016;
}
