// cGadget.cpp: the base of every gadget. NOT COMPLETE: only the functions below are done; the file goes on to about 0x0041ef40.
// guess: every name that is not a class with a type record.
#include "cGadget.h"
#include "cGadgetPort.h"

class cUnknown4a2848;                               // guess: the open worksheet; the class is not identified
extern cUnknown4a2848* gUnknown4a2848;              // 0x004a2848
unsigned long Ticks(cUnknown4a2848* p);             // 0x00424a89

// 0x0041cef4 MATCH flags=-3 -r- -O1 -Ov size=118
void cGadget::Reset()
{
    fState = 0;
    fUnknown142 = 0;
    fNumber = 0.0;
    fText = 0;
    fFrame = 0;
    fUnknown13f = 1;
    if (fError)
    {
        fError = 0;
        Redraw();
    }
    fUnknown196 = 0;
}

// 0x0041d076 MATCH flags=-3 -r- -O1 -Ov size=240
cGadget::cGadget()
{
    int i;

    Init();
    fId = (long)this;
    fId |= 0xff000000;
    for (i = 0; i < 4; i++)
        fSettings.fUnknown04[i] = 0;
    for (i = 0; i < 4; i++)
        fSettings.fUnknown08[i] = 0;
    fSettings.fUnknown00 = 0;
    for (i = 0; i < 4; i++)
        fSettings.fTexts[i][0] = 0;
    Reset();
}

// 0x0041d4ab MATCH flags=-3 -r- -O1 -Ov size=10
long cGadget::FileSize()
{
    return 336;
}

// 0x0041dac5 MATCH flags=-3 -r- -O1 -Ov size=83
char cGadget::Contains(cPoint p)
{
    return fBounds.Contains(p - fPos);
}

// 0x0041db18 MATCH flags=-3 -r- -O1 -Ov size=5
void cGadget::Update()
{
}

// 0x0041db1d MATCH flags=-3 -r- -O1 -Ov size=7
char cGadget::HasState(unsigned short output)
{
    return 0;
}

// 0x0041db24 MATCH flags=-3 -r- -O1 -Ov size=14
char cGadget::State(unsigned short output)
{
    return fState;
}

// 0x0041db32 MATCH flags=-3 -r- -O1 -Ov size=7
char cGadget::HasNumber(unsigned short output)
{
    return 0;
}

// 0x0041db39 MATCH flags=-3 -r- -O1 -Ov size=14
double cGadget::Number(unsigned short output)
{
    return fNumber;
}

// 0x0041db47 MATCH flags=-3 -r- -O1 -Ov size=7
char cGadget::HasText(unsigned short output)
{
    return 0;
}

// 0x0041db4e MATCH flags=-3 -r- -O1 -Ov size=14
char* cGadget::Text(unsigned short output)
{
    return fText;
}

// 0x0041db5c MATCH flags=-3 -r- -O1 -Ov size=11
long cGadget::Id()
{
    return fId;
}

// 0x0041db67 MATCH flags=-3 -r- -O1 -Ov size=5
void cGadget::Unknown05()
{
}

// 0x0041e4bd MATCH flags=-3 -r- -O1 -Ov size=11
cRect* cGadget::Bounds()
{
    return &fBounds;
}

// 0x0041e4c8 MATCH flags=-3 -r- -O1 -Ov size=66
void cGadget::ReadInputs()
{
    for (int i = 0; i < fPortCount; i++)
        fLastInputs[i] = Input(i);
}

// 0x0041e50a MATCH flags=-3 -r- -O1 -Ov size=100
void cGadget::Unknown08()
{
    if (fUnknown13d)
    {
        for (int i = 0; i < fPortCount; i++)
        {
            fLastInputs[i] = -8.888e-88;
            ClearSent(i);
        }
    }
    else
        ReadInputs();
}

// 0x0041e62a MATCH flags=-3 -r- -O1 -Ov size=109
char cGadget::InputDiffers(int n)
{
    double input = Input(n);

    if (fLastInputs[n] != input)
    {
        fLastInputs[n] = input;
        if (!fPorts[n].Source())
            return 0;
        return 1;
    }
    return 0;
}

// 0x0041e697 MATCH flags=-3 -r- -O1 -Ov size=56
void cGadget::ClearSent(int n)
{
    if (fPortCount > n)
    {
        cGadget* source = fPorts[n].Source();
        if (source)
            source->fSent = 0;
    }
}

// 0x0041e6cf MATCH flags=-3 -r- -O1 -Ov size=68
char cGadget::Send(int n)
{
    if (fPortCount <= n)
        return 0;
    cGadget* other = fPorts[n].Source();
    if (!other)
        return 0;
    other->fSent = 1;
    return 1;
}

// 0x0041e713 MATCH flags=-3 -r- -O1 -Ov size=79
char cGadget::TakeInput(int n)
{
    if (fPortCount <= n)
        return 0;
    cGadget* source = fPorts[n].Source();
    if (!source)
        return 0;
    char sent = source->fSent;
    source->fSent = 0;
    return sent;
}

// 0x0041e762 MATCH flags=-3 -r- -O1 -Ov size=58
char cGadget::TimeOver(unsigned long ticks)
{
    unsigned long now = Ticks(gUnknown4a2848);

    if (now - fTime > ticks)
    {
        fTime = now;
        return 1;
    }
    return 0;
}
