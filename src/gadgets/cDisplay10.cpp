// cDisplay10.cpp: the display of ten characters. The whole module, functions in address order.
#include <ctype.h>
#include "cDisplay10.h"

extern unsigned short gUnknown493dde;
extern char* fn_00410f93(double value, char* flag); // a number as text

short cDisplay10::sCount = 0;
cFrameSet* cDisplay10::sFrames;
cFrameSet* cDisplay10::sDigits;
cPointSet cDisplay10::sPoints;

// 0x0044550c MATCH flags=-3 -r- -O1 -Ov size=263
void cDisplay10::Init()
{
    if (sCount == 0)
    {
        sFrames = new cFrameSet(1014);
        sDigits = new cFrameSet(100);
        sPoints.Load(1014);
    }
    sCount++;
    fType = 'di10';
    fBounds = sFrames->Bounds(1);
    fSent = 1;
    fNameId = 1014;
    fUnknown13d = 1;
}

// 0x00445613 MATCH flags=-3 -r- -O1 -Ov size=381
cDisplay10::cDisplay10(cPoint p)
{
    Init();
    fPos = p - sFrames->Bounds(1).Center();
    LoadConnections(1014);
    Redraw();
}

// 0x00445790 MATCH flags=-3 -r- -O1 -Ov size=75
cDisplay10::cDisplay10(GadgetFile* file) : cGadget(file)
{
    Init();
    LoadConnections(1014);
    Redraw();
}

// 0x004457db MATCH flags=-3 -r- -O1 -Ov size=143
cDisplay10::~cDisplay10()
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

// 0x0044586a MATCH flags=-3 -r- -O1 -Ov size=612
void cDisplay10::Draw(cGraphicPort* port, cRect* clip)
{
    cRect r;
    r = *clip & (fPos + fBounds);
    if (!r.IsEmpty())
    {
        sFrames->Draw(1, fPos, *clip, port);
        if (gUnknown493dde == 0)
        {
            char* text = fn_00410f93(fNumber, &fUnknown196);
            for (int i = 0; i < 10; i++)
            {
                int frame;
                switch (text[i])
                {
                    case ' ':
                        continue;
                    case '.':
                        frame = 13;
                        break;
                    case '-':
                        frame = 11;
                        break;
                    case '+':
                        frame = 12;
                        break;
                    case 'E':
                    case 'e':
                        frame = 14;
                        break;
                    default:
                        if (isdigit(text[i]))
                        {
                            frame = text[i] - '/';
                        }
                        else
                        {
                            DrawError(clip, port);
                            return;
                        }
                        break;
                }
                sDigits->Draw(frame, fPos + sPoints[i], *clip, port);
            }
        }
    }
}

// 0x00445ace MATCH flags=-3 -r- -O1 -Ov size=56 behind=62
void cDisplay10::Update()
{
    if (InputDiffers(0))
    {
        fNumber = Input(0);
        Redraw();
    }
}
