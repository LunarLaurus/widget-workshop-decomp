// cConversion.cpp: the unit converter. Functions in address order.
#include "cConversion.h"
#include "Sound.h"

short cConversion::sCount;
cFrameSet* cConversion::sFrames;
cPointSet cConversion::sPoints;

// 0x00443994 MATCH flags=-3 -r- -O1 -Ov size=199
void cConversion::Init()
{
    if (sCount == 0)
    {
        sFrames = new cFrameSet(1026);
        sPoints.Load(1026);
    }
    sCount++;
    fType = 'Conv';
    fBounds = sFrames->Bounds(1);
    fSent = 1;
    fNameId = 2020;
    fUnknown13d = 1;
}

// 0x00443a5b MATCH flags=-3 -r- -O1 -Ov size=386
cConversion::cConversion(cPoint p)
{
    Init();
    fPos = p - fBounds.Center();
    LoadConnections(1026);
    Reset();
    fSettings.fUnknown08[0] = 1;
    Redraw();
}

// 0x00443bdd MATCH flags=-3 -r- -O1 -Ov size=87
cConversion::cConversion(GadgetFile* file) : cGadget(file)
{
    Init();
    LoadConnections(1026);
    Reset();
    Redraw();
}

// 0x00443c34 MATCH flags=-3 -r- -O1 -Ov size=7
char cConversion::HasNumber(unsigned short output)
{
    return 1;
}

// OPEN: the code is the same. The reciprocals of 1.8, 0.3048 and 0.453592 in the data differ in their last bytes:
// see reddington/GAPS.md, 0x00450aff. Gate line:
// DIFFERENT byte 540 (address 0x00443e57) differs;
// DISTANCE order=36 size=0 slots=4 regs_local=0 regs_eval=1 bytes=8
// 0x00443c3b OPEN flags=-3 -r- -O1 -Ov size=600
void cConversion::Update()
{
    if (fFrame)
    {
        if (TimeOver(9))
        {
            fFrame++;
            if (fFrame == 8)
            {
                double in = Input(0);
                fFrame = 0;
                fError = in < 0.0f;
                switch (fSettings.fUnknown08[0])
                {
                case 0:
                    fNumber = in * 1.8 + 32.0f;
                    fError = in < -273.0f;
                    break;
                case 1:
                    fNumber = (in - 32.0f) / 1.8;
                    fError = in < -273.0 * 1.8 + 32;
                    break;
                case 2:
                    fNumber = in / 0.3048;
                    break;
                case 3:
                    fNumber = in * 0.3048;
                    break;
                case 4:
                    fNumber = in / 0.453592;
                    break;
                case 5:
                    fNumber = in * 0.453592;
                    break;
                }
                if (fError)
                    fNumber = 0;
                if (fPressed)
                    Send(1);
            }
            Redraw();
        }
    }
    else
    {
        char changed = InputDiffers(0);
        fPressed = TakeInput(0);
        if (changed || fPressed)
        {
            fFrame++;
            Redraw();
            PlaySound(1020, 0);
        }
    }
}

// 0x00443e93 MATCH flags=-3 -r- -O1 -Ov size=639
void cConversion::Draw(cGraphicPort* port, cRect* clip)
{
    cRect r;
    r = *clip & (fBounds + fPos);
    if (!r.IsEmpty())
    {
        sFrames->Draw(fFrame + 1, fPos, *clip, port);
        int from = fSettings.fUnknown08[0] / 2;
        int to = fSettings.fUnknown08[0] / 2 + 3;
        if (fSettings.fUnknown08[0] & 1)
        {
            int t = from;
            from = to;
            to = t;
        }
        sFrames->Draw(from + 10, fPos + sPoints[0], *clip, port);
        sFrames->Draw(to + 10, fPos + sPoints[1], *clip, port);
        if (fError)
            DrawError(clip, port);
    }
}

// 0x00444112 MATCH flags=-3 -r- -O1 -Ov size=113 behind=62
cConversion::~cConversion()
{
    sCount--;
    if (sCount == 0)
    {
        delete sFrames;
        sFrames = 0;
        sPoints.Unload();
    }
}
