// cMiscSound.cpp: the gadget that gives one of several sounds. The whole module, functions in address order.
#include "cMiscSound.h"

short cMiscSound::sCount = 0;
cFrameSet* cMiscSound::sFrames;

// 0x0044a24c MATCH flags=-3 -r- -O1 -Ov size=209
void cMiscSound::Init()
{
    if (sCount == 0)
        sFrames = new cFrameSet(1043);
    sCount++;
    fSent = 1;
    fNameId = 2041;
    fResource.fHandle = 0;
    fResource.fData = 0;
    fType = 'MsSd';
    fBounds = sFrames->Bounds(1);
    LoadConnections(1043);
}

// 0x0044a31d MATCH flags=-3 -r- -O1 -Ov size=398
cMiscSound::cMiscSound(cPoint p)
{
    Init();
    fPos = p - sFrames->Bounds(1).Center();
    Redraw();
}

// 0x0044a4ab MATCH flags=-3 -r- -O1 -Ov size=92
cMiscSound::cMiscSound(GadgetFile* file) : cGadget(file)
{
    Init();
    Redraw();
}

// 0x0044a507 MATCH flags=-3 -r- -O1 -Ov size=111
cMiscSound::~cMiscSound()
{
    sCount--;
    if (sCount == 0)
    {
        delete sFrames;
        sFrames = 0;
    }
    FreeSound();
}

// 0x0044a576 MATCH flags=-3 -r- -O1 -Ov size=299
void cMiscSound::Draw(cGraphicPort* port, cRect* clip)
{
    cRect r;
    r = *clip & (fBounds + fPos);
    if (!r.IsEmpty())
    {
        sFrames->Draw(1, fPos, *clip, port);
        if (fError)
            DrawError(clip, port);
    }
}

// 0x0044a6a1 MATCH flags=-3 -r- -O1 -Ov size=231
void cMiscSound::Unknown08()
{
    cGadget::Unknown08();
    if (fResource.IsEmpty())
        fResource = fn_0041082a(1006, fSettings.fUnknown08[0] + 300, 0);
    if (!fResource.IsEmpty())
    {
        fSound.fSamples = (char*)fResource.Lock() + 44;
        fSound.fLength = ResourceSize(fResource) - 44;
        fSound.fRate = 11025;
    }
    else
    {
        fError = 1;
    }
}

// 0x0044a788 MATCH flags=-3 -r- -O1 -Ov size=47
void cMiscSound::FreeSound()
{
    if (!fResource.IsEmpty())
    {
        fResource.fHandle = 0;
        fResource.fData = 0;
    }
}

// 0x0044a7b7 MATCH flags=-3 -r- -O1 -Ov size=23
void cMiscSound::Reset()
{
    cGadget::Reset();
    FreeSound();
}

// 0x0044a7ce MATCH flags=-3 -r- -O1 -Ov size=7
char cMiscSound::HasText(unsigned short output)
{
    return 1;
}

// 0x0044a7d5 MATCH flags=-3 -r- -O1 -Ov size=132
void cMiscSound::Update()
{
    if (fError || Input(0) == 0.0f)
    {
        fText = 0;
    }
    else
    {
        if (!fText)
            Send(1);
        fText = (char*)&fSound;
    }
    if (TakeInput(0))
        Send(1);
}
