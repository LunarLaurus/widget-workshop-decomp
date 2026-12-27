// cDigitalClock.cpp: the clock that shows figures. The whole module, functions in address order.
#include <time.h>
#include "cDigitalClock.h"

extern unsigned short gUnknown493dde;

short cDigitalClock::sCount;
cFrameSet* cDigitalClock::sFrames;
cPointSet cDigitalClock::sPoints;

// 0x00444a08 MATCH flags=-3 -r- -O1 -Ov size=189
void cDigitalClock::Init()
{
    if (sCount == 0)
    {
        sFrames = new cFrameSet(1009);
        sPoints.Load(1009);
    }
    sCount++;
    fType = 'DClk';
    fBounds = sFrames->Bounds(1);
    fSent = 1;
    fNameId = 1009;
}

// 0x00444ac5 MATCH flags=-3 -r- -O1 -Ov size=388
cDigitalClock::cDigitalClock(cPoint p)
{
    Init();
    fPos = p - fBounds.Center();
    LoadConnections(1009);
    Reset();
    Redraw();
    fSecond = -1;
}

// 0x00444c49 MATCH flags=-3 -r- -O1 -Ov size=99
cDigitalClock::cDigitalClock(GadgetFile* file) : cGadget(file)
{
    Init();
    LoadConnections(1009);
    Reset();
    Redraw();
    fSecond = -1;
}

// 0x00444cac MATCH flags=-3 -r- -O1 -Ov size=1636
void cDigitalClock::Draw(cGraphicPort* port, cRect* clip)
{
    cRect r;
    r = *clip & (fBounds + fPos);
    if (!r.IsEmpty())
    {
        tm* local;
        int hour;
        time_t now = time(0);
        local = localtime(&now);
        sFrames->Draw(1, fPos, *clip, port);
        if (gUnknown493dde == 0)
        {
            if (fSettings.fUnknown04[0])
            {
                hour = local->tm_hour;
            }
            else if (local->tm_hour <= 12)
            {
                sFrames->Draw(3, fPos + sPoints[0], *clip, port);
                hour = local->tm_hour;
                if (hour == 0)
                    hour = 12;
            }
            else
            {
                sFrames->Draw(4, fPos + sPoints[0], *clip, port);
                hour = local->tm_hour - 12;
            }
            fSecond = local->tm_sec;
            sFrames->Draw(hour / 10 + 5, fPos + sPoints[1], *clip, port);
            sFrames->Draw(hour % 10 + 5, fPos + sPoints[2], *clip, port);
            sFrames->Draw(local->tm_min / 10 + 5, fPos + sPoints[3], *clip, port);
            sFrames->Draw(local->tm_min % 10 + 5, fPos + sPoints[4], *clip, port);
            sFrames->Draw(local->tm_sec / 10 + 5, fPos + sPoints[5], *clip, port);
            sFrames->Draw(local->tm_sec % 10 + 5, fPos + sPoints[6], *clip, port);
        }
    }
}

// 0x00445310 MATCH flags=-3 -r- -O1 -Ov size=113
cDigitalClock::~cDigitalClock()
{
    sCount--;
    if (sCount == 0)
    {
        delete sFrames;
        sFrames = 0;
        sPoints.Unload();
    }
}

// 0x00445381 MATCH flags=-3 -r- -O1 -Ov size=7
char cDigitalClock::HasNumber(unsigned short output)
{
    return 1;
}

// 0x00445388 MATCH flags=-3 -r- -O1 -Ov size=39
void cDigitalClock::Unknown08()
{
    cGadget::Unknown08();
    Send(0);
    fSecond = -1;
}

// 0x004453af MATCH flags=-3 -r- -O1 -Ov size=197 behind=62
void cDigitalClock::Update()
{
    tm* local;
    time_t now = time(0);
    double old = fNumber;
    local = localtime(&now);

    switch (fSettings.fUnknown04[1])
    {
        case 0:
            fNumber = local->tm_sec;
            break;
        case 1:
            fNumber = local->tm_min;
            break;
        case 2:
            fNumber = local->tm_hour;
            break;
    }
    if (fSecond != local->tm_sec || fNumber != old)
        Redraw();
    if (fNumber != old)
        Send(0);
}
