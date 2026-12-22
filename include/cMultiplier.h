// cMultiplier: name, base and size (409): type record at 0x0044bc8c.
#ifndef CMULTIPLIER_H
#define CMULTIPLIER_H
#include "cNumberCruncher.h"

class cMultiplier : public cNumberCruncher
{
public:
    cMultiplier(cPoint p);                               // 0x0044bc00
    cMultiplier(GadgetFile* file);                       // 0x0044bc49
                                                    //  0 0x0044bce0 the destructor is made by the compiler
};

#endif
