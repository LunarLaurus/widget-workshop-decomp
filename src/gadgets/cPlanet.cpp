// cPlanet.cpp: the planet. Functions in address order.
#include <string.h>
#include "cPlanet.h"
#include "cDC.h"

short cPlanet::sCount = 0;

cPlanetData cPlanet::sPlanets[9] =
{
    { "MERCURY",  59,     87.97,   36,   106.26,  3032, 5.5,  0.38, 0.332 },
    { "VENUS",   243,    224,      67,    77.62,  7523, 5.24, 0.9,  4.89 },
    { "EARTH",    24,    365.26,   93,    66,     7926, 5.52, 1,    6.04 },
    { "MARS",     24.62, 687,     142,    53.46,  4420, 3.94, 0.38, 0.642 },
    { "JUPITER",   9.83, 4332,    483,    28.93, 88750, 1.3,  2.87, 1920 },
    { "SATURN",   10.23, 10760,   887,    21.35, 74580, 0.7,  1.32, 575 },
    { "URANUS",   10.82, 30685,  1783,    15.09, 31600, 1.3,  0.93, 88.2 },
    { "NEPTUNE",  15.8,  60191,  2794,    12.03, 30200, 1.8,  1.23, 103.9 },
    { "PLUTO",   159.32, 90475,  3660,    10.5,   1500, 0.7,  0.03, 0.06 }
};

cFrameSet* cPlanet::sFrames;

// OPEN: the code is the same. The kit's gate refuses the planet table, which is larger than its limit:
// see reddington/GAPS.md, 0x0044feec. Gate line:
// DIFFERENT data table referenced at 0x0044feff: its extent in the object is 724 bytes, which exceeds the cap of 256 bytes;
// DISTANCE order=0 size=0 slots=0 regs_local=0 regs_eval=0 bytes=0
// 0x0044feec OPEN flags=-3 -r- -O1 -Ov size=180
void cPlanet::Init()
{
    if (sCount == 0)
        sFrames = new cFrameSet(1022);
    sCount++;
    fType = 'Plnt';
    fBounds = sFrames->Bounds(14);
    fNameId = 2000;
    LoadConnections(1022);
}

// 0x0044ffa0 MATCH flags=-3 -r- -O1 -Ov size=375
cPlanet::cPlanet(cPoint p)
{
    Init();
    cRect& r = sFrames->Bounds(14);
    fPos = p - r.Center();
    fSettings.fUnknown08[0] = 2;
    Redraw();
}

// 0x00450117 MATCH flags=-3 -r- -O1 -Ov size=59
cPlanet::cPlanet(GadgetFile* file) : cGadget(file)
{
    Init();
    Redraw();
}

// OPEN: the code is the same. The kit's gate refuses the planet table, which is larger than its limit:
// see reddington/GAPS.md, 0x0044feec. Gate line:
// DIFFERENT data table referenced at 0x0045032d: its extent in the object is 722 bytes, which exceeds the cap of 256 bytes;
// DISTANCE order=0 size=0 slots=0 regs_local=0 regs_eval=0 bytes=0
// 0x00450152 OPEN flags=-3 -r- -O1 -Ov size=676
void cPlanet::DrawAt(cGraphicPort* port, cRect* clip, cPoint at)
{
    cRect r;
    cPoint spot;
    r = sFrames->Bounds(fSettings.fUnknown08[0] + 1);
    sFrames->Draw(14, at, *clip, port);
        spot = at + cPoint(7, 7) + cPoint((94 - (short)(r.right - r.left)) / 2, (88 - (short)(r.bottom - r.top)) / 2);
    sFrames->Draw(fSettings.fUnknown08[0] + 1, spot, *clip, port);
    CDC* dc = &port->fDC;
    long color = dc->SetTextColor(0xff00);
    int mode = dc->SetBkMode(1);
    CFont* font = dc->SelectObject(fn_00417915(&gUnknown4a2714));
    int align = dc->SetTextAlign(8);
    const char* name = sPlanets[fSettings.fUnknown08[0]].fName;
    int length = strlen(name);
    CSize extent = dc->GetTextExtent(name, length);
    int width = extent.cx;
    dc->TextOut(at.h + (88 - width) / 2 + 9, at.v + 107, name, length);
    dc->SetTextAlign(align);
    dc->SelectObject(font);
    dc->SetBkMode(mode);
    dc->SetTextColor(color);
}

// 0x004503f6 MATCH flags=-3 -r- -O1 -Ov size=240
void cPlanet::Draw(cGraphicPort* port, cRect* clip)
{
    cRect r;
    r = *clip & (fBounds + fPos);
    if (!r.IsEmpty())
        DrawAt(port, clip, fPos);
}

// OPEN: the code is the same. The kit's gate refuses the planet table, which is larger than its limit:
// see reddington/GAPS.md, 0x0044feec. Gate line:
// DIFFERENT data table referenced at 0x00450502: its extent in the object is 724 bytes, which exceeds the cap of 256 bytes;
// DISTANCE order=0 size=0 slots=0 regs_local=0 regs_eval=0 bytes=0
// 0x004504e6 OPEN flags=-3 -r- -O1 -Ov size=102
cPlanet::~cPlanet()
{
    sCount--;
    if (sCount == 0)
    {
        delete sFrames;
        sFrames = 0;
    }
}

// 0x0045054c MATCH flags=-3 -r- -O1 -Ov size=7
char cPlanet::HasNumber(unsigned short output)
{
    return 1;
}

// OPEN: the code is the same. The kit's gate refuses the planet table, which is larger than its limit:
// see reddington/GAPS.md, 0x0044feec. Gate line:
// DIFFERENT data table referenced at 0x00450560: its extent in the object is 722 bytes, which exceeds the cap of 256 bytes;
// DISTANCE order=36 size=0 slots=2 regs_local=0 regs_eval=0 bytes=0
// 0x00450553 OPEN flags=-3 -r- -O1 -Ov size=310
void cPlanet::Update()
{
    cPlanetData* planet = &sPlanets[fSettings.fUnknown08[0]];
    switch (fSettings.fUnknown08[1])
    {
    case 0:
        fNumber = planet->fDiameter;
        break;
    case 1:
        fNumber = planet->fDay;
        break;
    case 2:
        fNumber = planet->fYear;
        break;
    case 3:
        fNumber = planet->fDistance;
        break;
    case 4:
        fNumber = planet->fMass;
        break;
    case 5:
        fNumber = planet->fDensity;
        break;
    case 6:
        fNumber = planet->fGravity;
        break;
    case 7:
        fNumber = planet->fSpeed;
        break;
    default:
        fNumber = 0;
        break;
    }
}
