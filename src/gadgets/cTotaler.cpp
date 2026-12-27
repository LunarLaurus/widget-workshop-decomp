// cTotaler.cpp: the totaler. It shows the sum, average, highest or lowest of the numbers that came in.
// The whole module, functions in address order.
#include <ctype.h>
#include "cTotaler.h"

extern unsigned short gUnknown493dde;
extern char* fn_00410f93(double value, char* flag); // a number as text

static unsigned char sKindFrames[4] = { 4, 3, 5, 6 };   // the picture for each kind of total

short cTotaler::sCount;
cFrameSet* cTotaler::sFrames;
cPointSet cTotaler::sPoints;

// 0x0045be1c MATCH flags=-3 -r- -O1 -Ov size=201
void cTotaler::Init()
{
    if (sCount == 0)
    {
        cPoint unused;
        sFrames = new cFrameSet(1005);
        sPoints.Load(1005);
    }
    sCount++;
    fType = 'Ttlr';
    fBounds = sFrames->Bounds(1);
    fSent = 1;
    fNameId = 2001;
}

// 0x0045bee5 MATCH flags=-3 -r- -O1 -Ov size=376
cTotaler::cTotaler(cPoint p)
{
    Init();
    fPos = p - fBounds.Center();
    LoadConnections(1005);
    Reset();
    Redraw();
}

// 0x0045c05d MATCH flags=-3 -r- -O1 -Ov size=87
cTotaler::cTotaler(GadgetFile* file) : cGadget(file)
{
    Init();
    LoadConnections(1005);
    Reset();
    Redraw();
}

// 0x0045c0b4 MATCH flags=-3 -r- -O1 -Ov size=768
void cTotaler::Draw(cGraphicPort* port, cRect* clip)
{
    cRect r;
    r = *clip & Offset(fBounds, fPos);
    if (!r.IsEmpty())
    {
        sFrames->Draw(1, fPos, *clip, port);
        sFrames->Draw(sKindFrames[fSettings.fUnknown04[0]], fPos + sPoints[0], *clip, port);
        if (gUnknown493dde == 0 && !fIdle)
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
                        frame = 7;
                        break;
                    case '-':
                        frame = 8;
                        break;
                    case '+':
                        frame = 10;
                        break;
                    case 'E':
                    case 'e':
                        frame = 9;
                        break;
                    default:
                        if (isdigit(text[i]))
                        {
                            frame = text[i] - '%';
                        }
                        else
                        {
                            DrawError(clip, port);
                            return;
                        }
                        break;
                }
                sFrames->Draw(frame, fPos + sPoints[i + 1], *clip, port);
            }
        }
    }
}

// 0x0045c3b4 MATCH flags=-3 -r- -O1 -Ov size=104
void cTotaler::Reset()
{
    cGadget::Reset();
    fAverage = fSum = 0.0;
    fHigh = -1e300;
    fLow = 1e300;
    fUnknown1b7 = 0;
}

// 0x0045c41c MATCH flags=-3 -r- -O1 -Ov size=113
cTotaler::~cTotaler()
{
    sCount--;
    if (sCount == 0)
    {
        delete sFrames;
        sFrames = 0;
        sPoints.Unload();
    }
}

// 0x0045c48d MATCH flags=-3 -r- -O1 -Ov size=7
char cTotaler::HasNumber(unsigned short output)
{
    return 1;
}

// 0x0045c494 MATCH flags=-3 -r- -O1 -Ov size=24
void cTotaler::Unknown08()
{
    cGadget::Unknown08();
    fIdle = 1;
}

// 0x0045c4ac MATCH flags=-3 -r- -O1 -Ov size=393 behind=62
void cTotaler::Update()
{
    char arrived = TakeInput(0);
    char changed = InputDiffers(0);
    if (arrived || changed)
    {
        fIdle = 0;
        double v = Input(0);
        fUnknown142++;
        fSum += v;
        fAverage = fSum / fUnknown142;
        if (v > fHigh)
            fHigh = v;
        if (v < fLow)
            fLow = v;
        switch (fSettings.fUnknown04[0])
        {
            case 0:
                fNumber = fSum;
                break;
            case 1:
                fNumber = fAverage;
                break;
            case 2:
                fNumber = fHigh;
                break;
            case 3:
                fNumber = fLow;
                break;
        }
        Redraw();
        if (arrived)
            Send(1);
    }
}
