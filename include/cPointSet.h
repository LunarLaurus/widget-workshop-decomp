// cPointSet: places inside a picture, read from one resource. Class name and size (6): type record at 0x0045c6c7.
// guess: every field name and method name.
#ifndef CPOINTSET_H
#define CPOINTSET_H
#include "cPoint.h"

class cPointSet
{
public:
    short fCount;                                   // 0x0
    cPoint* fPoints;                                // 0x2

    cPointSet();                                   // 0x0041153f
    ~cPointSet();                                  // 0x00411515
    void Load(short resourceId);                    // 0x0041141f
    void Unload();                                  // 0x004114eb
    cPoint& operator[](int i);                      // 0x004114da
};

#endif
