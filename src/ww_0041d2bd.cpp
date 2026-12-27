// 0x0041d2bd MATCH flags=-3 -r- -O1 -Ov size=217
// It stands alone while cGadget.cpp is not complete: inside it the virtual table points into this code and the gate says DIFFERENT.
#include "cGadget.h"
#include "cGadgetPort.h"

class cUnknown4a2848;                               // guess: the open worksheet
extern cUnknown4a2848* gUnknown4a2848;              // 0x004a2848
void fn_004246be(cUnknown4a2848* p, cGadget* gadget);
extern int g_00491df4;                              // how many gadgets use the pictures
extern cFrameSet* g_004a273c;                       // the pictures every gadget shares

cGadget::~cGadget()
{
    Redraw();
    if (fPorts)
    {
        for (unsigned short i = 0; i < fPortCount; i++)
        {
            if (fPorts[i].IsConnected())
                fn_004246be(gUnknown4a2848, fPorts[i].Source());
        }
        char* table = (char*)fPorts;
        delete[] table;
    }
    g_00491df4--;
    if (g_00491df4 == 0)
        delete g_004a273c;
}
