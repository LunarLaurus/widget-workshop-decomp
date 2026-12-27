// cMiniConstant.cpp: the small constant of up to three figures. The whole module, functions in address order.
#include <stdio.h>
#include "cMiniConstant.h"

short cMiniConstant::sCount;
cFrameSet* cMiniConstant::sFrames;
cPointSet cMiniConstant::sPoints;

// 0x00449b24 MATCH flags=-3 -r- -O1 -Ov size=94
void cMiniConstant::Unknown20(int unknown)
{
    if (fSettings.fTexts[0][0])
    {
        sscanf(fSettings.fTexts[0], "%u", &fUnknown142);
        if (fUnknown142 < 0 || fUnknown142 > 999)
            fUnknown142 = 0;
    }
    else
    {
        fUnknown142 = 0;
    }
}

// 0x00449b82 MATCH flags=-3 -r- -O1 -Ov size=202
void cMiniConstant::Init()
{
    cRect r;

    if (sCount == 0)
    {
        sPoints.Load(1063);
        sFrames = new cFrameSet(1063);
    }
    sCount++;
    fType = 'MiCo';
    fBounds = sFrames->Bounds(11);
    fNameId = 2046;
}

// 0x00449c4c MATCH flags=-3 -r- -O1 -Ov size=364
cMiniConstant::cMiniConstant(cPoint p)
{
    Init();
    fPos = p - fBounds.Center();
    LoadConnections(1063);
    Redraw();
}

// 0x00449db8 MATCH flags=-3 -r- -O1 -Ov size=91
cMiniConstant::cMiniConstant(GadgetFile* file) : cGadget(file)
{
    Init();
    LoadConnections(1063);
    Unknown20(0);
    Redraw();
}

// 0x00449e13 MATCH flags=-3 -r- -O1 -Ov size=726
void cMiniConstant::Draw(cGraphicPort* port, cRect* clip)
{
    cRect r;
    r = *clip & (fBounds + fPos);
    if (!r.IsEmpty())
    {
        sFrames->Draw(11, fPos, *clip, port);
        if (!(fSettings.fUnknown00 & 2))
        {
            sFrames->Draw(fUnknown142 % 10 + 1, fPos + sPoints[2], *clip, port);
            sFrames->Draw(fUnknown142 / 10 % 10 + 1, fPos + sPoints[1], *clip, port);
            sFrames->Draw(fUnknown142 / 100 % 10 + 1, fPos + sPoints[0], *clip, port);
        }
    }
}

// 0x0044a0e9 MATCH flags=-3 -r- -O1 -Ov size=30
void cMiniConstant::Reset()
{
    if (fSettings.fUnknown00 & 4)
        Unknown20(0);
}

// 0x0044a107 MATCH flags=-3 -r- -O1 -Ov size=113
cMiniConstant::~cMiniConstant()
{
    sCount--;
    if (sCount == 0)
    {
        delete sFrames;
        sFrames = 0;
        sPoints.Unload();
    }
}

// 0x0044a178 MATCH flags=-3 -r- -O1 -Ov size=14
double cMiniConstant::Number(unsigned short output)
{
    return fUnknown142;
}

// 0x0044a186 MATCH flags=-3 -r- -O1 -Ov size=7
char cMiniConstant::HasNumber(unsigned short output)
{
    return 1;
}

// 0x0044a18d MATCH flags=-3 -r- -O1 -Ov size=39 behind=62
void cMiniConstant::Unknown08()
{
    cGadget::Unknown08();
    if (fUnknown142)
        Send(0);
}
