// cNumberCruncher.cpp: the shared part of the four arithmetic gadgets. The whole module, functions in address order.
#include "cNumberCruncher.h"
#include "Sound.h"

#define ABS(x)      ((x) > 0.0 ? (x) : -(x))
#define BIGGEST     1.797693e+308

cFrameSet* cNumberCruncher::sFrames;
short cNumberCruncher::sCount;
cPointSet cNumberCruncher::sPoints;

static unsigned char sFrameTable[8] = { 10, 11, 12, 13, 14, 5, 6, 7 };

// 0x0044c778 MATCH flags=-3 -r- -O1 -Ov size=228
void cNumberCruncher::Init()
{
    if (sCount == 0)
    {
        sFrames = new cFrameSet(1020);
        sPoints.Load(1020);
        LoadSound(1020);
    }
    sCount++;
    fBounds = sFrames->Bounds(5);
    fSent = 1;
    fNameId = 501;
    fUnknown02b = 0;
    fUnknown13d = 1;
    fFrame = 0;
    fChanged = 1;
}

// 0x0044c85c MATCH flags=-3 -r- -O1 -Ov size=364
cNumberCruncher::cNumberCruncher(cPoint p)
{
    Init();
    fPos = p - fBounds.Center();
    LoadConnections(1020);
    Redraw();
}

// 0x0044c9c8 MATCH flags=-3 -r- -O1 -Ov size=75
cNumberCruncher::cNumberCruncher(GadgetFile* file) : cGadget(file)
{
    Init();
    LoadConnections(1020);
    Redraw();
}

// 0x0044ca13 MATCH flags=-3 -r- -O1 -Ov size=7
char cNumberCruncher::HasNumber(unsigned short output)
{
    return 1;
}

// 0x0044ca1a MATCH flags=-3 -r- -O1 -Ov size=41
void cNumberCruncher::Reset()
{
    cGadget::Reset();
    fNumber = 0.0;
    fFrame = 0;
}

// 0x0044ca43 MATCH flags=-3 -r- -O1 -Ov size=454
void cNumberCruncher::Draw(cGraphicPort* port, cRect* clip)
{
    cRect r;
    r = *clip & (fBounds + fPos);
    if (!r.IsEmpty())
    {
        sFrames->Draw(sFrameTable[fFrame], fPos, *clip, port);
        sFrames->Draw(fOperation + 1, fPos + sPoints[0], *clip, port);
        if (fError)
            DrawError(clip, port);
    }
}

// 0x0044cc09 MATCH flags=-3 -r- -O1 -Ov size=124
cNumberCruncher::~cNumberCruncher()
{
    sCount--;
    if (sCount == 0)
    {
        delete sFrames;
        sFrames = 0;
        UnloadSound(1020);
        sPoints.Unload();
    }
}

// 0x0044cc85 MATCH flags=-3 -r- -O1 -Ov size=756 behind=62
void cNumberCruncher::Update()
{
    if (fFrame)
    {
        if (TimeOver(9))
        {
            fFrame++;
            if (fFrame == 8)
            {
                double a = Input(0);
                double b = Input(1);
                fFrame = 0;
                switch (fOperation)
                {
                    case 0:
                        fNumber = a + b;
                        break;
                    case 1:
                        fNumber = a - b;
                        break;
                    case 2:
                        if (ABS(b) > 1.0 && BIGGEST / ABS(b) < ABS(a))
                            fError = 1;
                        else
                            fNumber = a * b;
                        break;
                    case 3:
                        if (b == 0.0)
                        {
                            fNumber = 0.0;
                            if (!fError)
                                fError = 1;
                        }
                        else if (ABS(b) < 1.0 && ABS(b) * BIGGEST < ABS(a))
                            fError = 1;
                        else
                        {
                            fNumber = a / b;
                            fError = 0;
                        }
                        break;
                }
                if (fChanged)
                    Send(2);
            }
            if (fError)
                fNumber = 0.0;
            Redraw();
        }
    }
    else
    {
        char differs0 = InputDiffers(0);
        char differs1 = InputDiffers(1);
        char taken0 = TakeInput(0);
        char taken1 = TakeInput(1);
        if (differs0 || differs1 || taken0 || taken1)
        {
            fChanged = taken0 || taken1;
            fFrame++;
            Redraw();
            PlaySound(1020, 0);
        }
    }
}

// 0x0044cf79 (46 bytes) and 0x0044cfa7 (16 bytes) construct and destroy sPoints. The compiler writes them.
