// cSticker.cpp: the shared part of the stickers. The whole module, functions in address order.
#include "cSticker.h"

// 0x00454adc MATCH flags=-3 -r- -O1 -Ov size=49
cSticker::cSticker(cPoint)
{
    fSent = 1;
    fNameId = 2034;
}

// 0x00454b0d MATCH flags=-3 -r- -O1 -Ov size=54
cSticker::cSticker(GadgetFile* file) : cGadget(file)
{
    fSent = 1;
    fNameId = 2034;
}

// 0x00454b43 MATCH flags=-3 -r- -O1 -Ov size=55
cSticker::~cSticker()
{
}

// 0x00454b7a MATCH flags=-3 -r- -O1 -Ov size=5
void cSticker::Update()
{
}
