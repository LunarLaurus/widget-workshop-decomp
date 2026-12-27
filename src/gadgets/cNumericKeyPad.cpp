// cNumericKeyPad.cpp: the numeric keypad. Functions in address order.
#include <ctype.h>
#include <stdio.h>
#include <string.h>
#include "cNumericKeyPad.h"
#include "Sound.h"

extern int fn_00415208();                           // whether the mouse button is down
char IsNumber(char* text);                          // 0x0044cff6 guess: the name

short cNumericKeyPad::sCount;
cFrameSet* cNumericKeyPad::sFrames;
cPointSet cNumericKeyPad::sPoints;
cRectSet cNumericKeyPad::sKeys;

// 0x0044cfb8 MATCH flags=-3 -r- -O1 -Ov size=62
void cNumericKeyPad::Unknown20(int unknown)
{
    Clear();
    for (int i = 0; fSettings.fTexts[0][i]; i++)
        if (Type(fSettings.fTexts[0][i]))
            break;
}

// 0x0044cff6 MATCH flags=-3 -r- -O1 -Ov size=192
char IsNumber(char* text)
{
    char* s = text;

    while (*s == ' ')
        s++;
    if (*s == '-')
        s++;
    while (isdigit(*s))
        s++;
    if (*s == '.')
    {
        s++;
        while (isdigit(*s))
            s++;
    }
    if (*s == 'e' || *s == 'E')
    {
        s++;
        if (*s == '-')
            s++;
        if (!isdigit(*s))
            return 0;
        s++;
        if (isdigit(*s))
            s++;
    }
    if (*s)
        return 0;
    return 1;
}

// 0x0044d0b6 MATCH flags=-3 -r- -O1 -Ov size=237
void cNumericKeyPad::Init()
{
    if (sCount == 0)
    {
        sFrames = new cFrameSet(1027);
        sPoints.Load(1027);
        sKeys.Load(1027);
        LoadSound(1027);
    }
    sCount++;
    fType = 'NmKP';
    fBounds = sFrames->Bounds(15);
    fSent = 1;
    fNameId = 2007;
    fPressed = 0;
    Clear();
}

// 0x0044d1a3 MATCH flags=-3 -r- -O1 -Ov size=364
cNumericKeyPad::cNumericKeyPad(cPoint p)
{
    Init();
    fPos = p - fBounds.Center();
    LoadConnections(1027);
    Redraw();
}

// 0x0044d30f MATCH flags=-3 -r- -O1 -Ov size=91
cNumericKeyPad::cNumericKeyPad(GadgetFile* file) : cGadget(file)
{
    Init();
    LoadConnections(1027);
    Unknown20(0);
    Redraw();
}

// 0x0044d36a MATCH flags=-3 -r- -O1 -Ov size=135
cNumericKeyPad::~cNumericKeyPad()
{
    sCount--;
    if (sCount == 0)
    {
        delete sFrames;
        sFrames = 0;
        sPoints.Unload();
        sKeys.Unload();
        UnloadSound(1027);
    }
}

// 0x0044d3f1 MATCH flags=-3 -r- -O1 -Ov size=333
void cNumericKeyPad::DrawDigits(cGraphicPort* port, cRect* clip)
{
    for (int i = 0; i < 10; i++)
    {
        int frame;

        switch (fEntry[i])
        {
        case ' ':
            continue;
        case '.':
            frame = 11;
            break;
        case '-':
            frame = 12;
            break;
        case 'E':
        case 'e':
            frame = 13;
            break;
        default:
            if (isdigit(fEntry[i]))
                frame = fEntry[i] - '/';
        }
        sFrames->Draw(frame, fPos + (sPoints[0] + cPoint(i * 7, 0)), *clip, port);
    }
}

// 0x0044d53e MATCH flags=-3 -r- -O1 -Ov size=488
void cNumericKeyPad::Draw(cGraphicPort* port, cRect* clip)
{
    cRect r;
    r = *clip & (fBounds + fPos);
    if (!r.IsEmpty())
    {
        sFrames->Draw(15, fPos, *clip, port);
        if (!(fSettings.fUnknown00 & 2))
            DrawDigits(port, clip);
        if (fPressed)
            sFrames->Draw(fKeyFrame, fPos + sKeys[fKeyIndex].TopLeft(), *clip, port);
    }
}

// 0x0044d726 MATCH flags=-3 -r- -O1 -Ov size=64
void cNumericKeyPad::Clear()
{
    for (int i = 0; i < 9; i++)
        fEntry[i] = ' ';
    fEntry[9] = '0';
    fEntry[10] = 0;
}

// 0x0044d766 MATCH flags=-3 -r- -O1 -Ov size=49
void cNumericKeyPad::Reset()
{
    cGadget::Reset();
    fPressed = 0;
    if (fSettings.fUnknown00 & 4)
        Unknown20(0);
}

// 0x0044d797 MATCH flags=-3 -r- -O1 -Ov size=7
char cNumericKeyPad::HasNumber(unsigned short output)
{
    return 1;
}

// 0x0044d79e MATCH flags=-3 -r- -O1 -Ov size=205
char cNumericKeyPad::Type(char c)
{
    char old[11];

    strncpy(old, fEntry, 11);
    if (fEntry[0] == ' ')
    {
        if (fEntry[9] != '0' || (fEntry[8] != ' ' && fEntry[8] != '-') || c == '.')
            for (int i = 0; i < 9; i++)
                fEntry[i] = fEntry[i + 1];
        fEntry[9] = c;
        if (IsNumber(fEntry))
            return 0;
    }
    strncpy(fEntry, old, 11);
    return 1;
}

// 0x0044d86b MATCH flags=-3 -r- -O1 -Ov size=562
void cNumericKeyPad::Unknown05(cPoint at)
{
    int count = sKeys.Count();

    if (!(fSettings.fUnknown00 & 1))
        for (int i = 0; i < count; i++)
            if (sKeys[i].Contains(at - fPos))
            {
                fPressed = 1;
                fKeyIndex = i;
                Redraw();
                switch (i)
                {
                case 10:
                    fKeyFrame = 26;
                    if (Type('.'))
                        PlaySound(1027, 0);
                    break;
                case 11:
                    fKeyFrame = 27;
                    switch (fEntry[0])
                    {
                    case ' ':
                    case '-':
                    {
                        for (int j = 0; fEntry[j] == ' '; j++)
                            ;
                        if (fEntry[j] == '-')
                            fEntry[j] = ' ';
                        else
                            fEntry[j - 1] = '-';
                        break;
                    }
                    default:
                        if (Type('!'))
                            PlaySound(1027, 0);
                    }
                    break;
                case 12:
                    fKeyFrame = 28;
                    Clear();
                    break;
                case 13:
                    fKeyFrame = 29;
                    Enter();
                    break;
                default:
                    if (i >= 0 && i <= 9)
                    {
                        if (fKeyFrame == 29)
                            Clear();
                        fKeyFrame = i + 16;
                        if (Type(i + '0'))
                            PlaySound(1027, 0);
                    }
                }
            }
}

// 0x0044da9d MATCH flags=-3 -r- -O1 -Ov size=72
void cNumericKeyPad::Enter()
{
    char* p = fEntry;

    while (*p == ' ')
        p++;
    sscanf(p, "%10lf", &fNumber);
    Send(0);
}

// 0x0044dae5 MATCH flags=-3 -r- -O1 -Ov size=72
void cNumericKeyPad::Unknown08()
{
    cGadget::Unknown08();
    Enter();
    if (fNumber == 0.0f)
        TakeInput(0);
    fKeyFrame = 29;
}

// 0x0044db2d MATCH flags=-3 -r- -O1 -Ov size=48 behind=88
void cNumericKeyPad::Update()
{
    if (fPressed && !fn_00415208())
    {
        fPressed = 0;
        Redraw();
    }
}
