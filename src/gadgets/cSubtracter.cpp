// cSubtracter.cpp: the gadget that subtracts its second number from its first. The whole module, functions in address order.
// 0x00459850 is the destructor: the compiler writes it, because the base class has a virtual one. Do not write it here.
#include "cSubtracter.h"

// 0x00459718 MATCH flags=-3 -r- -O1 -Ov size=73
cSubtracter::cSubtracter(cPoint p) : cNumberCruncher(p)
{
    fType = 'Subr';
    fOperation = 1;
    fNameId = 2017;
}

// 0x00459761 MATCH flags=-3 -r- -O1 -Ov size=67
cSubtracter::cSubtracter(GadgetFile* file) : cNumberCruncher(file)
{
    fType = 'Subr';
    fOperation = 1;
    fNameId = 2017;
}
