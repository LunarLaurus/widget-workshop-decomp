// cDivider: name, base and size (409): type record at 0x00446590.
#ifndef CDIVIDER_H
#define CDIVIDER_H
#include "cNumberCruncher.h"

class cDivider : public cNumberCruncher
{
public:
    cDivider(cPoint p);                               // 0x00446504
    cDivider(GadgetFile* file);                       // 0x0044654d
                                                    //  0 0x004465e4 the destructor is made by the compiler
};

#endif
