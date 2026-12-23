// cConnection: a wire between two gadgets, with the knots it bends at. The name, the size (43), no base class and a
// cPtrList at 0x11 are the exe's type record; the destructor 0x0043af27 is inline here, and the compiler wrote it out of
// line in CDitheredBrush.cpp.
// guess: the field names, the unknown bytes, and what 0x0043b780 and 0x0041e14c do.
#ifndef CCONNECTION_H
#define CCONNECTION_H
#include "cPtrList.h"

struct cKnot {  // the name, the size and the destructor are the exe's type record
    char d[9];
    ~cKnot();   // 0x0043ceb9
};

struct cConnection;
extern void fn_0043b780(cConnection*);
extern void fn_0041e14c(void*, short);

#pragma pack(1)
struct cConnection {
    void* fFirst;       // 0x00 the gadget at one end
    void* fSecond;      // 0x04 the gadget at the other end
    short fFirstId;     // 0x08
    short fSecondId;    // 0x0a
    char fUnknown0[0x11 - 0x0c];
    cPtrList fKnots;    // 0x11 its items are cKnot
    char fUnknown1[0x10];
    cConnection();
    ~cConnection()      // 0x0043af27
    {
        fn_0043b780(this);
        if (fFirst)
            fn_0041e14c(fFirst, fFirstId);
        if (fSecond)
            fn_0041e14c(fSecond, fSecondId);
        while (!fn_004117ef(&fKnots)) {
            cPtrListNode* node = fn_004117ce(&fKnots);
            cKnot* knot = (cKnot*)fn_004118e5(node);
            fn_0041172e(&fKnots, node);
            delete node;
            delete knot;
        }
    }
};
#pragma pack()

#endif
