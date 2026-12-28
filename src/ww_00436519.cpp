// OPEN: not yet the target's code. DISTANCE order=225 size=118 slots=112 regs_local=3 regs_eval=0 bytes=343
// 0x00436519 OPEN flags=-3 -r- -O1 -Ov size=558
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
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
