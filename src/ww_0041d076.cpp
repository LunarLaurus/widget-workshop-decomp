// 0x0041d076 MATCH flags=-3 -r- -O1 -Ov size=240
// cGadget::cGadget(). It stands alone: inside cGadget.cpp its exception table lands in another place and the gate says DIFFERENT.
#include "cGadget.h"
#include "cGadgetPort.h"
cGadget::cGadget()
{
    int i;

    Init();
    fId = (long)this;
    fId |= 0xff000000;
    for (i = 0; i < 4; i++)
        fSettings.fUnknown04[i] = 0;
    for (i = 0; i < 4; i++)
        fSettings.fUnknown08[i] = 0;
    fSettings.fUnknown00 = 0;
    for (i = 0; i < 4; i++)
        fSettings.fTexts[i][0] = 0;
    Reset();
}
