// cDisplay.cpp: the number display. Functions in address order.
#include <math.h>
#include "cDisplay.h"

extern long fn_00439e3d(double value);              // a number as a long, held inside the range of one
extern unsigned short gUnknown493dde;

short cDisplay::sCount = 0;
cFrameSet* cDisplay::sFrames;
cFrameSet* cDisplay::sDigits;
cPointSet cDisplay::sPoints;

// 0x00445b98 MATCH flags=-3 -r- -O1 -Ov size=263
void cDisplay::Init()
{
    if (sCount == 0)
    {
        sFrames = new cFrameSet(1013);
        sDigits = new cFrameSet(100);
        sPoints.Load(1013);
    }
    sCount++;
    fType = 'disp';
    fBounds = sFrames->Bounds(1);
    fSent = 1;
    fNameId = 2002;
    fUnknown13d = 1;
}

// 0x00445c9f MATCH flags=-3 -r- -O1 -Ov size=381
cDisplay::cDisplay(cPoint p)
{
    Init();
    cRect& r = sFrames->Bounds(1);
    fPos = p - r.Center();
    LoadConnections(1013);
    Redraw();
}

// 0x00445e1c MATCH flags=-3 -r- -O1 -Ov size=75
cDisplay::cDisplay(GadgetFile* file) : cGadget(file)
{
    Init();
    LoadConnections(1013);
    Redraw();
}

// 0x00445e67 MATCH flags=-3 -r- -O1 -Ov size=143
cDisplay::~cDisplay()
{
    sCount--;
    if (sCount == 0)
    {
        delete sFrames;
        delete sDigits;
        sFrames = 0;
        sDigits = 0;
        sPoints.Unload();
    }
}

// 0x00445ef6 MATCH flags=-3 -r- -O1 -Ov size=1306
void cDisplay::Draw(cGraphicPort* port, cRect* clip)
{
    cRect r;
    r = *clip & (fPos + fBounds);
    if (!r.IsEmpty())
    {
        sFrames->Draw(1, fPos, *clip, port);
        if (gUnknown493dde == 0)
        {
            if (fUnknown142 > 999 || fUnknown142 < -99)
                DrawError(clip, port);
            else if (fUnknown142 >= 0)
            {
                if (fUnknown142 >= 100)
                    sDigits->Draw(fUnknown142 / 100 % 10 + 1, fPos + sPoints[0], *clip, port);
                if (fUnknown142 >= 10)
                    sDigits->Draw(fUnknown142 / 10 % 10 + 1, fPos + sPoints[1], *clip, port);
                sDigits->Draw(fUnknown142 % 10 + 1, fPos + sPoints[2], *clip, port);
            }
            else
            {
                int n = -fUnknown142;
                sDigits->Draw(11, fPos + sPoints[0], *clip, port);
                if (n >= 10)
                    sDigits->Draw(n / 10 % 10 + 1, fPos + sPoints[1], *clip, port);
                sDigits->Draw(n % 10 + 1, fPos + sPoints[2], *clip, port);
            }
        }
    }
}

// 0x00446410 MATCH flags=-3 -r- -O1 -Ov size=96 behind=62
void cDisplay::Update()
{
    if (InputDiffers(0))
    {
        fUnknown142 = fn_00439e3d(floor(Input(0) + 0.5f));
        Redraw();
    }
}
