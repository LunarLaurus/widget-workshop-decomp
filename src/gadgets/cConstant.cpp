// cConstant.cpp: the constant. Functions in address order.
#include <stdio.h>
#include "cConstant.h"
#include "Sound.h"

extern int fn_00415208();                           // whether the mouse button is down

short cConstant::sCount;
cFrameSet* cConstant::sFrames;
cPointSet cConstant::sPoints;
cRect cConstant::sUp[3];
cRect cConstant::sDown[3];

// 0x00442dc4 MATCH flags=-3 -r- -O1 -Ov size=94
void cConstant::Unknown20(int unknown)
{
    if (fSettings.fTexts[0][0])
    {
        sscanf(fSettings.fTexts[0], "%u", &fUnknown142);
        if (fUnknown142 < 0 || fUnknown142 > 999)
            fUnknown142 = 0;
    }
    else
        fUnknown142 = 0;
}

// 0x00442e22 MATCH flags=-3 -r- -O1 -Ov size=630
void cConstant::Init()
{
    cRect r;

    if (sCount == 0)
    {
        sFrames = new cFrameSet(1021);
        sPoints.Load(1021);
        cPoint size;
        r = sFrames->Bounds(1);
        size = cPoint(r.right - r.left, r.bottom - r.top);
        for (int i = 0; i < 3; i++)
        {
            cPoint up;
            cPoint down;
            up = sPoints[i];
            down = sPoints[i + 6];
            sUp[2 - i] = RectFrom(up, up + size);
            sDown[2 - i] = RectFrom(down, down + size);
        }
    }
    sCount++;
    fType = 'cnst';
    fBounds = sFrames->Bounds(4);
    fSent = 1;
    fNameId = 2004;
    fPressed = 0;
}

// 0x00443098 MATCH flags=-3 -r- -O1 -Ov size=380
cConstant::cConstant(cPoint p)
{
    Init();
    fPos = p - fBounds.Center();
    LoadConnections(1021);
    Unknown20(0);
    Redraw();
}

// 0x00443214 MATCH flags=-3 -r- -O1 -Ov size=91
cConstant::cConstant(GadgetFile* file) : cGadget(file)
{
    Init();
    LoadConnections(1021);
    Unknown20(0);
    Redraw();
}

// 0x0044326f MATCH flags=-3 -r- -O1 -Ov size=894
void cConstant::Draw(cGraphicPort* port, cRect* clip)
{
    cRect r;
    r = *clip & (fBounds + fPos);
    if (!r.IsEmpty())
    {
        sFrames->Draw(4, fPos, *clip, port);
        if (!(fSettings.fUnknown00 & 2))
        {
            sFrames->Draw(fUnknown142 % 10 + 8, fPos + sPoints[5], *clip, port);
            sFrames->Draw(fUnknown142 / 10 % 10 + 8, fPos + sPoints[4], *clip, port);
            sFrames->Draw(fUnknown142 / 100 % 10 + 8, fPos + sPoints[3], *clip, port);
        }
        Point unused;       // guess: the exe keeps a slot of 4 bytes that nothing reads
        if (fPressed)
            sFrames->Draw(fKeyFrame, fPos + sPoints[fKeyPlace], *clip, port);
    }
}

// 0x004435ed MATCH flags=-3 -r- -O1 -Ov size=40
void cConstant::Reset()
{
    fPressed = 0;
    if (fSettings.fUnknown00 & 4)
        Unknown20(0);
}

// 0x00443615 MATCH flags=-3 -r- -O1 -Ov size=113
cConstant::~cConstant()
{
    sCount--;
    if (sCount == 0)
    {
        delete sFrames;
        sFrames = 0;
        sPoints.Unload();
    }
}

// 0x00443686 MATCH flags=-3 -r- -O1 -Ov size=14
double cConstant::Number(unsigned short output)
{
    return fUnknown142;
}

// 0x00443694 MATCH flags=-3 -r- -O1 -Ov size=7
char cConstant::HasNumber(unsigned short output)
{
    return 1;
}

// 0x0044369b MATCH flags=-3 -r- -O1 -Ov size=451
void cConstant::Unknown05(cPoint at)
{
    if (!(fSettings.fUnknown00 & 1))
    {
        long old = fUnknown142;
        int step = 1;
        for (int i = 0; i < 3; i++)
        {
            if (sUp[i].Contains(at - fPos))
            {
                fUnknown142 += step;
                fPressed = 1;
                fKeyPlace = 2 - i;
                fKeyFrame = 2 - i + 1;
                Send(0);
                Redraw();
            }
            else if (sDown[i].Contains(at - fPos))
            {
                fUnknown142 -= step;
                fPressed = 1;
                fKeyPlace = 2 - i + 6;
                fKeyFrame = 2 - i + 5;
                Send(0);
                Redraw();
            }
            step *= 10;
        }
        if (fUnknown142 > 999 || fUnknown142 < 0)
        {
            fUnknown142 = old;
            PlaySound(1027, 0);
        }
    }
}

// 0x0044385e MATCH flags=-3 -r- -O1 -Ov size=39
void cConstant::Unknown08()
{
    cGadget::Unknown08();
    if (fUnknown142)
        Send(0);
}

// 0x00443885 MATCH flags=-3 -r- -O1 -Ov size=48 behind=110
void cConstant::Update()
{
    if (fPressed && !fn_00415208())
    {
        fPressed = 0;
        Redraw();
    }
}
