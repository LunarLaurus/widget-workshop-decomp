// cDivider.cpp: the gadget that divides two numbers. The whole module, functions in address order.
// 0x004465e4 is the destructor: the compiler writes it, because the base class has a virtual one. Do not write it here.
#include "cDivider.h"

// 0x00446504 MATCH flags=-3 -r- -O1 -Ov size=73
cDivider::cDivider(cPoint p) : cNumberCruncher(p)
{
    fType = 'Divr';
    fOperation = 3;
    fNameId = 2019;
}

// 0x0044654d MATCH flags=-3 -r- -O1 -Ov size=67
cDivider::cDivider(GadgetFile* file) : cNumberCruncher(file)
{
    fType = 'Divr';
    fOperation = 3;
    fNameId = 2019;
}
