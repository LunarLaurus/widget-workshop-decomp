// cSubtracter: name, base and size (409): type record at 0x004597a4.
#ifndef CSUBTRACTER_H
#define CSUBTRACTER_H
#include "cNumberCruncher.h"

class cSubtracter : public cNumberCruncher
{
public:
    cSubtracter(cPoint p);                               // 0x00459718
    cSubtracter(GadgetFile* file);                       // 0x00459761
                                                    //  0 0x00459850 the destructor is made by the compiler
};

#endif
