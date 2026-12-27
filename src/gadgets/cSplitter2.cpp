// cSplitter2.cpp: the splitter with 2 outputs. The whole module, functions in address order.
#include "cSplitter2.h"

// 0x0045429c MATCH flags=-3 -r- -O1 -Ov size=421
cSplitter2::cSplitter2(cPoint p) : cSplitter(p)
{
    fType = 'Spl2';
    fNameId = 2022;
    fBounds = sFrames->Bounds(1);
    fPos = p - fBounds.Center();
    LoadConnections(1033);
    Redraw();
}

// 0x00454441 MATCH flags=-3 -r- -O1 -Ov size=123
cSplitter2::cSplitter2(GadgetFile* file) : cSplitter(file)
{
    fType = 'Spl2';
    fNameId = 2022;
    fBounds = sFrames->Bounds(1);
    LoadConnections(1033);
    Redraw();
}
