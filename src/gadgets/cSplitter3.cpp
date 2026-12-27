// cSplitter3.cpp: the splitter with 3 outputs. The whole module, functions in address order.
#include "cSplitter3.h"

// 0x00454540 MATCH flags=-3 -r- -O1 -Ov size=421
cSplitter3::cSplitter3(cPoint p) : cSplitter(p)
{
    fType = 'Spl3';
    fNameId = 2023;
    fBounds = sFrames->Bounds(2);
    fPos = p - fBounds.Center();
    LoadConnections(1034);
    Redraw();
}

// 0x004546e5 MATCH flags=-3 -r- -O1 -Ov size=123
cSplitter3::cSplitter3(GadgetFile* file) : cSplitter(file)
{
    fType = 'Spl3';
    fNameId = 2023;
    fBounds = sFrames->Bounds(2);
    LoadConnections(1034);
    Redraw();
}
