// cAreaVolume.cpp: the gadget that gives the area or the volume for a length. The whole module, functions in address order.
#include "cAreaVolume.h"
#include "Sound.h"

#define PI  3.141592653589

short cAreaVolume::sCount;
cFrameSet* cAreaVolume::sFrames;
cPointSet cAreaVolume::sPoints;

// 0x00441a8c MATCH flags=-3 -r- -O1 -Ov size=199
void cAreaVolume::Init()
{
    if (sCount == 0)
    {
        sFrames = new cFrameSet(1025);
        sPoints.Load(1025);
    }
    sCount++;
    fType = 'ArVo';
    fBounds = sFrames->Bounds(1);
    fSent = 1;
    fNameId = 2003;
    fUnknown13d = 1;
}

// 0x00441b53 MATCH flags=-3 -r- -O1 -Ov size=383
cAreaVolume::cAreaVolume(cPoint p)
{
    Init();
    fPos = p - fBounds.Center();
    LoadConnections(1024);
    Reset();
    fSettings.fUnknown04[0] = 3;
    Redraw();
}

// 0x00441cd2 MATCH flags=-3 -r- -O1 -Ov size=87
cAreaVolume::cAreaVolume(GadgetFile* file) : cGadget(file)
{
    Init();
    LoadConnections(1024);
    Reset();
    Redraw();
}

// 0x00441d29 MATCH flags=-3 -r- -O1 -Ov size=7
char cAreaVolume::HasNumber(unsigned short output)
{
    return 1;
}

// 0x00441d30 MATCH flags=-3 -r- -O1 -Ov size=412
void cAreaVolume::Update()
{
    if (fFrame)
    {
        if (TimeOver(9))
        {
            fFrame++;
            if (fFrame == 8)
            {
                double x = Input(0);
                fFrame = 0;
                fError = x < 0.0f;
                switch (fSettings.fUnknown04[0])
                {
                    case 0:
                        fNumber = x * x;
                        break;
                    case 1:
                        fNumber = x * x * PI;
                        break;
                    case 2:
                        fNumber = x * x * x;
                        break;
                    case 3:
                        // 4/3 of PI. As the expression 4.0 / 3.0 * PI, bcc452-r folds a value one bit above the one in the exe.
                        fNumber = x * x * x * 4.188790204785333;
                        break;
                }
                if (fError)
                    fNumber = 0;
                if (fTaken)
                    Send(1);
            }
            Redraw();
        }
    }
    else
    {
        char differs = InputDiffers(0);
        fTaken = TakeInput(0);
        if (differs || fTaken)
        {
            fFrame++;
            Redraw();
            PlaySound(1020, 0);
        }
    }
}

// 0x00441ecc MATCH flags=-3 -r- -O1 -Ov size=448
void cAreaVolume::Draw(cGraphicPort* port, cRect* clip)
{
    cRect r;
    r = *clip & (fBounds + fPos);
    if (!r.IsEmpty())
    {
        sFrames->Draw(fFrame + 1, fPos, *clip, port);
        sFrames->Draw(fSettings.fUnknown04[0] + 9, fPos + sPoints[0], *clip, port);
        if (fError)
            DrawError(clip, port);
    }
}

// 0x0044208c MATCH flags=-3 -r- -O1 -Ov size=113 behind=62
cAreaVolume::~cAreaVolume()
{
    sCount--;
    if (sCount == 0)
    {
        delete sFrames;
        sFrames = 0;
        sPoints.Unload();
    }
}
