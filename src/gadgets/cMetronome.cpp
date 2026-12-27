// cMetronome.cpp: the metronome. The whole module, functions in address order.
#include "cMetronome.h"
#include "Sound.h"

class cUnknown4a2848;
extern cUnknown4a2848* gUnknown4a2848;              // 0x004a2848
unsigned long Ticks(cUnknown4a2848* p);             // 0x00424a89

cFrameSet* cMetronome::sFrames;
short cMetronome::sCount;
static unsigned char sPictures[4] = { 3, 2, 1, 2 };          // 0x00499d14 the picture of each of the four places

// 0x004494ec MATCH flags=-3 -r- -O1 -Ov size=192
void cMetronome::Init()
{
    if (sCount == 0)
    {
        sFrames = new cFrameSet(1011);
        LoadSound(1011);
    }
    sCount++;
    fType = 'Metr';
    fBounds = sFrames->Bounds(2);
    fFrame = 0;
    fSent = 1;
    fNameId = 1011;
}

// 0x004495ac MATCH flags=-3 -r- -O1 -Ov size=374
cMetronome::cMetronome(cPoint p)
{
    Init();
    fPos = p - fBounds.Center();
    LoadConnections(1011);
    fSettings.fUnknown08[0] = 4;
    Redraw();
}

// 0x00449722 MATCH flags=-3 -r- -O1 -Ov size=75
cMetronome::cMetronome(GadgetFile* file) : cGadget(file)
{
    Init();
    LoadConnections(1011);
    Redraw();
}

// 0x0044976d MATCH flags=-3 -r- -O1 -Ov size=113
cMetronome::~cMetronome()
{
    sCount--;
    if (sCount == 0)
    {
        delete sFrames;
        sFrames = 0;
        UnloadSound(1011);
    }
}

static unsigned long sPeriods[7] = { 3600, 1800, 720, 360, 120, 60, 30 };  // 0x00499d48

// 0x004497de MATCH flags=-3 -r- -O1 -Ov size=69
void cMetronome::Unknown08()
{
    cGadget::Unknown08();
    fPeriod = sPeriods[fSettings.fUnknown08[0]];
    fHalf = fPeriod / 2;
    fLastBeat = -1;
}

// 0x00449823 MATCH flags=-3 -r- -O1 -Ov size=7
unsigned char cMetronome::HasState(unsigned short output)
{
    return 1;
}

// 0x0044982a MATCH flags=-3 -r- -O1 -Ov size=283
void cMetronome::Draw(cGraphicPort* port, cRect* clip)
{
    cRect r;
    r = *clip & (fBounds + fPos);
    if (!r.IsEmpty())
        sFrames->Draw(sPictures[fFrame], fPos, *clip, port);
}

// 0x00449945 MATCH flags=-3 -r- -O1 -Ov size=394
void cMetronome::Update()
{
    short frame;
    unsigned long phase = Ticks(gUnknown4a2848) % (fPeriod * 2);
    unsigned char was = fState;
    fState = phase % fPeriod < 15;
    if (fState)
        fLastBeat = Ticks(gUnknown4a2848);
    else if (Ticks(gUnknown4a2848) / fPeriod != fLastBeat / fPeriod)
    {
        fState = 1;
        fLastBeat = Ticks(gUnknown4a2848);
    }
    if (phase < fPeriod)
    {
        if (fPeriod / 2 > phase)
            frame = 0;
        else
            frame = 1;
    }
    else
    {
        if (fPeriod / 2 + fPeriod > phase)
            frame = 2;
        else
            frame = 3;
    }
    if (frame != fFrame)
    {
        fFrame = frame;
        if (!(fFrame & 1))
            PlaySound(1011, 0);
        Redraw();
    }
    if (fState == 1 && !was)
        Send(0);
}
