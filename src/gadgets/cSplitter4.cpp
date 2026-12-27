// cSplitter4.cpp: the splitter with 4 outputs. The whole module, functions in address order.
#include "cSplitter4.h"

// 0x004547e4 MATCH flags=-3 -r- -O1 -Ov size=421
cSplitter4::cSplitter4(cPoint p) : cSplitter(p)
{
    fType = 'Spl4';
    fNameId = 2024;
    fBounds = sFrames->Bounds(3);
    fPos = p - fBounds.Center();
    LoadConnections(1035);
    Redraw();
}

// 0x00454989 MATCH flags=-3 -r- -O1 -Ov size=123
cSplitter4::cSplitter4(GadgetFile* file) : cSplitter(file)
{
    fType = 'Spl4';
    fNameId = 2024;
    fBounds = sFrames->Bounds(3);
    LoadConnections(1035);
    Redraw();
}
