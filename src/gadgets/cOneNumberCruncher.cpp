// cOneNumberCruncher.cpp: the one number cruncher. Functions in address order.
#include <math.h>
#include "cOneNumberCruncher.h"
#include "Sound.h"

extern long fn_00439e3d(double value);              // a number as a long, held inside the range of one
extern double gFactorials[];                        // 0x0049a3fc the factorials of 0 to 170

static unsigned char sOpFrames[7] = { 10, 11, 9, 13, 12, 14, 15 };  // 0x0049a954 the picture of each operation

short cOneNumberCruncher::sCount;
cFrameSet* cOneNumberCruncher::sFrames;
cPointSet cOneNumberCruncher::sPoints;

// 0x0044dc58 MATCH flags=-3 -r- -O1 -Ov size=199
void cOneNumberCruncher::Init()
{
    if (sCount == 0)
    {
        sFrames = new cFrameSet(1024);
        sPoints.Load(1024);
    }
    sCount++;
    fType = '1ncr';
    fBounds = sFrames->Bounds(1);
    fSent = 1;
    fNameId = 2005;
    fUnknown13d = 1;
}

// 0x0044dd1f MATCH flags=-3 -r- -O1 -Ov size=376
cOneNumberCruncher::cOneNumberCruncher(cPoint p)
{
    Init();
    fPos = p - fBounds.Center();
    LoadConnections(1024);
    Reset();
    Redraw();
}

// 0x0044de97 MATCH flags=-3 -r- -O1 -Ov size=87
cOneNumberCruncher::cOneNumberCruncher(GadgetFile* file) : cGadget(file)
{
    Init();
    LoadConnections(1024);
    Reset();
    Redraw();
}

// 0x0044deee MATCH flags=-3 -r- -O1 -Ov size=7
char cOneNumberCruncher::HasNumber(unsigned short output)
{
    return 1;
}

// 0x0044def5 MATCH flags=-3 -r- -O1 -Ov size=672
void cOneNumberCruncher::Update()
{
    if (fFrame != 0)
    {
        if (TimeOver(9))
        {
            fFrame++;
            if (fFrame == 8)
            {
                double value = Input(0);
                fFrame = 0;
                fError = 0;
                switch (fSettings.fUnknown08[0])
                {
                case 2:
                {
                    unsigned short n = fn_00439e3d(value);
                    if (n >= 171)
                        fError = 1;
                    else
                        fNumber = gFactorials[n];
                    break;
                }
                case 0:
                    if (value < 0.0f)
                        fError = 1;
                    else
                        fNumber = sqrt(value);
                    break;
                case 1:
                    if ((value > 0.0f ? value : -value) >= sqrt(1.797693e308))
                        fError = 1;
                    else
                        fNumber = value * value;
                    break;
                case 4:
                    fNumber = cos(3.141592653589 / 180 * value);
                    break;
                case 3:
                    fNumber = sin(3.141592653589 / 180 * value);
                    break;
                case 5:
                    fNumber = tan(3.141592653589 / 180 * value);
                    break;
                case 6:
                    fNumber = floor(value);
                    break;
                }
                if (fError)
                    fNumber = 0;
                if (fInputHeld)
                    Send(1);
            }
            Redraw();
        }
    }
    else
    {
        char differs = InputDiffers(0);
        fInputHeld = TakeInput(0);
        if (differs || fInputHeld)
        {
            fFrame++;
            Redraw();
            PlaySound(1020, 0);
        }
    }
}

// 0x0044e195 MATCH flags=-3 -r- -O1 -Ov size=450
void cOneNumberCruncher::Draw(cGraphicPort* port, cRect* clip)
{
    cRect r;
    r = *clip & (fBounds + fPos);
    if (!r.IsEmpty())
    {
        sFrames->Draw(fFrame + 1, fPos, *clip, port);
        sFrames->Draw(sOpFrames[fSettings.fUnknown08[0]], fPos + sPoints[0], *clip, port);
        if (fError)
            DrawError(clip, port);
    }
}

// 0x0044e357 MATCH flags=-3 -r- -O1 -Ov size=113 behind=62
cOneNumberCruncher::~cOneNumberCruncher()
{
    sCount--;
    if (sCount == 0)
    {
        delete sFrames;
        sFrames = 0;
        sPoints.Unload();
    }
}
