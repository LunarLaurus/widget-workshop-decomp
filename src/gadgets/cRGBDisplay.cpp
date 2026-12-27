// cRGBDisplay.cpp: the colour display. Functions in address order. Draw (0x004511f2) is not written yet.
#include "cRGBDisplay.h"
#include "cGadgetPort.h"

extern char fn_0043c1e8(cGadget* source);           // whether what a gadget gives is a number
extern unsigned char fn_0043adec(cGadget* source);  // whether it is on

short cRGBDisplay::sCount;
cFrameSet* cRGBDisplay::sFrames;

// 0x00450ddc MATCH flags=-3 -r- -O1 -Ov size=192
void cRGBDisplay::Init()
{
    if (sCount == 0)
        sFrames = new cFrameSet(1018);
    sCount++;
    fType = 'rgbd';
    fBounds = sFrames->Bounds(1);
    fSent = 1;
    fNameId = 1018;
    fColor = 0;
    fUnknown13d = 1;
}

// 0x00450e9c MATCH flags=-3 -r- -O1 -Ov size=381
cRGBDisplay::cRGBDisplay(cPoint p)
{
    Init();
    LoadConnections(1018);
    fPos = p - sFrames->Bounds(1).Center();
    Redraw();
}

// 0x00451019 MATCH flags=-3 -r- -O1 -Ov size=75
cRGBDisplay::cRGBDisplay(GadgetFile* file) : cGadget(file)
{
    Init();
    LoadConnections(1018);
    Redraw();
}

// 0x00451064 MATCH flags=-3 -r- -O1 -Ov size=176
unsigned short cRGBDisplay::Channel(int n)
{
    cGadget* source = fPorts[n].Source();
    if (!source)
        return 0;
    if (fn_0043c1e8(source))
    {
        double value = Input(n);
        if (value > 100.0f)
            value = 100;
        if (value < 0.0f)
            value = 0;
        return 655.35 * value;
    }
    if (fn_0043adec(source))
        return 0xffff;
    return 0;
}

// 0x00451114 MATCH flags=-3 -r- -O1 -Ov size=25
void cRGBDisplay::Reset()
{
    cGadget::Reset();
    fColor = 0;
}

// 0x0045112d MATCH flags=-3 -r- -O1 -Ov size=197
void cRGBDisplay::Update()
{
    if (InputDiffers(0) || InputDiffers(1) || InputDiffers(2))
    {
        fColor = RGB(Channel(0) / 256, Channel(1) / 256, Channel(2) / 256);
        Redraw();
    }
}

// The destructor 0x0045155d stands behind Draw, so it waits in src/ww_0045155d.cpp until Draw is written: without Draw it
// would stand at the wrong place in this module.
