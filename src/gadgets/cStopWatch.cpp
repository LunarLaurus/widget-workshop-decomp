// cStopWatch.cpp: the stopwatch. Functions in address order.
#include "cStopWatch.h"

class cUnknown4a2848;
extern cUnknown4a2848* gUnknown4a2848;              // 0x004a2848
unsigned long Ticks(cUnknown4a2848* p);             // 0x00424a89

short cStopWatch::sCount;
cFrameSet* cStopWatch::sFrames;
cPointSet cStopWatch::sPoints;

// 0x0045813c MATCH flags=-3 -r- -O1 -Ov size=228
void cStopWatch::Init()
{
    if (sCount == 0)
    {
        sFrames = new cFrameSet(1004);
        sPoints.Load(1004);
    }
    sCount++;
    fType = 'Wtch';
    fBounds = sFrames->Bounds(1);
    fMode = 2;
    fUnknown142 = fZero = fSince = 0;
    fSent = 1;
    fNameId = 1004;
}

// 0x00458220 MATCH flags=-3 -r- -O1 -Ov size=364
cStopWatch::cStopWatch(cPoint p)
{
    Init();
    fPos = p - fBounds.Center();
    LoadConnections(1004);
    Redraw();
}

// 0x0045838c MATCH flags=-3 -r- -O1 -Ov size=75
cStopWatch::cStopWatch(GadgetFile* file) : cGadget(file)
{
    Init();
    LoadConnections(1004);
    Redraw();
}

// 0x004583d7 MATCH flags=-3 -r- -O1 -Ov size=914
void cStopWatch::Draw(cGraphicPort* port, cRect* clip)
{
    cRect r;
    r = *clip & (fBounds + fPos);
    if (!r.IsEmpty())
    {
        sFrames->Draw(1, fPos, *clip, port);
        int minutes = fUnknown142 / 60 / 60;
        int seconds = fUnknown142 / 60 % 60;
        if (minutes > 99)
            DrawError(clip, port);
        else
        {
            sFrames->Draw(minutes / 10 + 3, fPos + sPoints[0], *clip, port);
            sFrames->Draw(minutes % 10 + 3, fPos + sPoints[1], *clip, port);
            sFrames->Draw(seconds / 10 + 3, fPos + sPoints[2], *clip, port);
            sFrames->Draw(seconds % 10 + 3, fPos + sPoints[3], *clip, port);
        }
    }
}

// 0x00458769 MATCH flags=-3 -r- -O1 -Ov size=113
cStopWatch::~cStopWatch()
{
    sCount--;
    if (sCount == 0)
    {
        delete sFrames;
        sFrames = 0;
        sPoints.Unload();
    }
}

// 0x004587da MATCH flags=-3 -r- -O1 -Ov size=53
void cStopWatch::Reset()
{
    cGadget::Reset();
    ReadInputs();
    fMode = 2;
    fZero = fSince = 0;
}

// 0x0045880f MATCH flags=-3 -r- -O1 -Ov size=18
unsigned char cStopWatch::HasState(unsigned short output)
{
    return fSettings.fUnknown04[0] == 2;
}

// 0x00458821 MATCH flags=-3 -r- -O1 -Ov size=18
char cStopWatch::HasNumber(unsigned short output)
{
    return fSettings.fUnknown04[0] < 2;
}

// 0x00458833 MATCH flags=-3 -r- -O1 -Ov size=684 behind=62
void cStopWatch::Update()
{
    long old = fUnknown142;
    if (Input(2) != 0.0f)
        Reset();
    else
    {
        switch (fMode)
        {
        case 0:
            if (Input(1) != 0.0f)
            {
                ReadInputs();
                fMode = 1;
                fSince = Ticks(gUnknown4a2848);
            }
            else
                fUnknown142 = Ticks(gUnknown4a2848) - fZero;
            break;
        case 1:
            if (Input(0) != 0.0f)
            {
                ReadInputs();
                fMode = 0;
                fZero += Ticks(gUnknown4a2848) - fSince;
                fSince = Ticks(gUnknown4a2848);
            }
            break;
        case 2:
            if (Input(0) != 0.0f)
            {
                ReadInputs();
                fMode = 0;
                fZero += Ticks(gUnknown4a2848) - fSince;
                fSince = Ticks(gUnknown4a2848);
            }
            break;
        }
    }
    if (fUnknown142 / 60 != old / 60)
        Redraw();
    double number = fNumber;
    unsigned char state = fState;
    switch (fSettings.fUnknown04[0])
    {
    case 0:
        fNumber = fUnknown142 / 60;
        if (fNumber != number)
            Send(3);
        break;
    case 1:
        fNumber = fUnknown142 / 3600;
        if (fNumber != number)
            Send(3);
        break;
    case 2:
        fState = fMode == 0;
        if (fState != state)
            Send(3);
        break;
    }
}
