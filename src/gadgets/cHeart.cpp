// cHeart.cpp: the heart that beats at the rate of one of several animals. The whole module, functions in address order.
#include "cHeart.h"
#include "Sound.h"

class cUnknown4a2848;
extern cUnknown4a2848* gUnknown4a2848;              // 0x004a2848
unsigned long Ticks(cUnknown4a2848* p);             // 0x00424a89
extern long fn_00439e3d(double value);              // a number as a long, held inside the range of one

struct HeartKind                                    // guess: the names
{
    double fRate;                                   // beats a minute
    double fWeight;                                 // the second number the user can ask for
};

short cHeart::sCount = 0;
static HeartKind sKinds[8] =
{
    { 70, 0.63 }, { 120, 0.06 }, { 60, 0.02 }, { 11, 0.01 }, { 49, 44 }, { 120, 0.02 }, { 100, 0.24 }, { 280, 0.003 }
};
cFrameSet* cHeart::sFrames;

// 0x00440880 MATCH flags=-3 -r- -O1 -Ov size=175
void cHeart::Init()
{
    if (sCount == 0)
    {
        sFrames = new cFrameSet(1017);
        LoadSound(1017);
    }
    sCount++;
    fType = 'hart';
    fBounds = sFrames->Bounds(1);
    fNameId = 1017;
}

// 0x0044092f MATCH flags=-3 -r- -O1 -Ov size=388
cHeart::cHeart(cPoint p)
{
    Init();
    fPos = p - sFrames->Bounds(1).Center();
    LoadConnections(1017);
    fSettings.fUnknown04[0] = 2;
    Redraw();
}

// 0x00440ab3 MATCH flags=-3 -r- -O1 -Ov size=75
cHeart::cHeart(GadgetFile* file) : cGadget(file)
{
    Init();
    LoadConnections(1017);
    Redraw();
}

// 0x00440afe MATCH flags=-3 -r- -O1 -Ov size=283
void cHeart::Draw(cGraphicPort* port, cRect* clip)
{
    cRect r;
    r = *clip & (fBounds + fPos);
    if (!r.IsEmpty())
        sFrames->Draw(fState ? 2 : 1, fPos, *clip, port);
}

// 0x00440c19 MATCH flags=-3 -r- -O1 -Ov size=113
cHeart::~cHeart()
{
    sCount--;
    if (sCount == 0)
    {
        delete sFrames;
        sFrames = 0;
        UnloadSound(1017);
    }
}

// 0x00440c8a MATCH flags=-3 -r- -O1 -Ov size=288
void cHeart::Update()
{
    unsigned long period = fn_00439e3d(3600.0f / sKinds[fSettings.fUnknown08[0]].fRate);
    unsigned long phase = Ticks(gUnknown4a2848) % period;
    if (fState)
    {
        if (period / 4 < phase)
        {
            PlaySound(1017, 0);
            Redraw();
            fState = 0;
        }
    }
    else if (period / 4 >= phase)
    {
        PlaySound(1017, 0);
        Redraw();
        fState = 1;
        Send(0);
    }
    switch (fSettings.fUnknown04[0])
    {
        case 2:                                     // first, as the shape of the compiled switch shows
            break;
        case 0:
            fNumber = sKinds[fSettings.fUnknown08[0]].fRate;
            break;
        case 1:
            fNumber = sKinds[fSettings.fUnknown08[0]].fWeight;
            break;
    }
}

// 0x00440daa MATCH flags=-3 -r- -O1 -Ov size=18
unsigned char cHeart::HasState(unsigned short output)
{
    return fSettings.fUnknown04[0] == 2;
}

// 0x00440dbc MATCH flags=-3 -r- -O1 -Ov size=18
char cHeart::HasNumber(unsigned short output)
{
    return fSettings.fUnknown04[0] != 2;
}
