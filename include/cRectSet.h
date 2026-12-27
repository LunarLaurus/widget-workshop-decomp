// cRectSet: rectangles read from one resource. Class name and size (6): type record of the class. guess: every member name.
#ifndef CRECTSET_H
#define CRECTSET_H
#include "cPoint.h"

class cRectSet
{
public:
    short fCount;                                   // 0x0
    cRect* fRects;                                  // 0x2

    cRectSet();                                     // 0x00411f4c
    ~cRectSet();                                    // 0x00412043
    unsigned short Count();                         // 0x00412027
    void Load(short resourceId);                    // 0x00411f9a
    void Unload();                                  // 0x0041206d
    cRect& operator[](int i);                       // 0x00412032
};

#endif
