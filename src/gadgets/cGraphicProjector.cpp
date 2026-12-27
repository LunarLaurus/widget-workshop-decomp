// cGraphicProjector.cpp: the gadget that shows one of six sets of pictures. The whole module, functions in address order.
#include <math.h>
#include "cGraphicProjector.h"

extern unsigned short gUnknown493dde;
extern long fn_00439e3d(double value);              // a number as a long, held inside the range of one

short cGraphicProjector::sCount = 0;
cFrameSet* cGraphicProjector::sFrames;
cRectSet cGraphicProjector::sPlaces;
cFrameSet* cGraphicProjector::sParts[6];

// 0x00447dcc MATCH flags=-3 -r- -O1 -Ov size=214
void cGraphicProjector::Init()
{
    if (sCount == 0)
    {
        sFrames = new cFrameSet(1050);
        sPlaces.Load(1050);
        for (int i = 0; i < 6; i++)
            sParts[i] = 0;
    }
    sCount++;
    fType = 'GrPr';
    fBounds = sFrames->Bounds(1);
    fNameId = 2035;
}

// 0x00447ea2 MATCH flags=-3 -r- -O1 -Ov size=381
cGraphicProjector::cGraphicProjector(cPoint p)
{
    Init();
    fPos = p - sFrames->Bounds(1).Center();
    LoadConnections(1050);
    Redraw();
}

// 0x0044801f MATCH flags=-3 -r- -O1 -Ov size=75
cGraphicProjector::cGraphicProjector(GadgetFile* file) : cGadget(file)
{
    Init();
    LoadConnections(1050);
    Redraw();
}

// 0x0044806a MATCH flags=-3 -r- -O1 -Ov size=184
cGraphicProjector::~cGraphicProjector()
{
    sCount--;
    if (sCount == 0)
    {
        delete sFrames;
        sFrames = 0;
        sPlaces.Unload();
    }
    for (int i = 0; i < 6; i++)
    {
        if (sParts[i])
        {
            delete sParts[i];
            sParts[i] = 0;
        }
    }
}

// 0x00448122 MATCH flags=-3 -r- -O1 -Ov size=1392
void cGraphicProjector::Draw(cGraphicPort* port, cRect* clip)
{
    cRect r;
    r = *clip & Offset(fPos, fBounds);
    if (!r.IsEmpty())
    {
        switch (fSettings.fUnknown08[0])
        {
            case 0:
            case 1:
            case 2:
            case 3:
                sFrames->Draw(1, fPos, *clip, port);
                break;
            case 4:
                sFrames->Draw(3, fPos, *clip, port);
                break;
            case 5:
                sFrames->Draw(2, fPos, *clip, port);
                break;
        }
        if (gUnknown493dde == 0)
        {
            int part = fSettings.fUnknown08[0];
            if (sParts[part])
            {
                cPoint offset = sPlaces[0].Center() - sParts[part]->Bounds(1).Center();
                if (fUnknown142 > 0 && fPartCount >= fUnknown142)
                    sParts[part]->Draw(fUnknown142, fPos + offset, *clip, port);
            }
            else
            {
                DrawError(clip, port);
            }
        }
    }
}

// 0x00448692 MATCH flags=-3 -r- -O1 -Ov size=150
void cGraphicProjector::Unknown08()
{
    static unsigned char sPartCounts[6] = { 8, 5, 12, 8, 10, 7 };

    cGadget::Unknown08();
    int part = fSettings.fUnknown08[0];
    fPartCount = sPartCounts[part];
    if (!sParts[part])
        sParts[part] = new cFrameSet(part + 200);
}

// 0x00448728 MATCH flags=-3 -r- -O1 -Ov size=127 behind=62
void cGraphicProjector::Update()
{
    long n = fn_00439e3d(floor(Input(0)));
    if (fSettings.fUnknown04[0] && n > 0)
        n = (n - 1) % fPartCount + 1;
    if (n != fUnknown142)
    {
        fUnknown142 = n;
        Redraw();
    }
}
