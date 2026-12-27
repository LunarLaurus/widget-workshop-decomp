// 0x0041cf8a MATCH flags=-3 -r- -O1 -Ov size=236
// It stands alone while cGadget.cpp is not complete: inside it the call to ReadInputs has no fixup and the gate says DIFFERENT.
#include "cGadget.h"

extern int g_00491df4;                              // how many gadgets use the pictures
extern cFrameSet* g_004a273c;                       // the pictures every gadget shares
void fn_00411e4b(cRect* out, unsigned short resourceId);             // the pair of points stored in a resource
void fn_0041eb78(void* dialog, cGadget* gadget);

void cGadget::Init()
{
    if (g_00491df4 == 0)
        g_004a273c = new cFrameSet(0x320);
    g_00491df4++;
    fUnknown00c = 0;
    fPorts = 0;
    fn_00411e4b(&fUnknown020, 2);
    fSent = 1;
    fNameId = 0;
    fUnknown02b = fn_0041eb78;
    fDialog = 0;
    fUnknown034 = 0;
    fUnknown13d = 0;
    fTime = 0;
    fPortCount = 0;
    fError = 0;
    ReadInputs();
    fUnknown00d = 1;
}
