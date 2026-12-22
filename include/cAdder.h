// cAdder: name, base and size (409): type record at 0x00440eac.
#ifndef CADDER_H
#define CADDER_H
#include "cNumberCruncher.h"

class cAdder : public cNumberCruncher
{
public:
    cAdder(cPoint p);                               // 0x00440e20
    cAdder(GadgetFile* file);                       // 0x00440e69
                                                    //  0 0x00440efc the destructor is made by the compiler
};

#endif
