// cAnimalSound.cpp: the gadget that gives the call of an animal. The whole module, functions in address order.
#include "cAnimalSound.h"

short cAnimalSound::sCount = 0;
cFrameSet* cAnimalSound::sFrames;

static unsigned char sAnimalFrames[4] = { 2, 1, 4, 3 };

// 0x00441410 MATCH flags=-3 -r- -O1 -Ov size=209
void cAnimalSound::Init()
{
    if (sCount == 0)
        sFrames = new cFrameSet(1042);
    sCount++;
    fSent = 1;
    fNameId = 2040;
    fResource.fHandle = 0;
    fResource.fData = 0;
    fType = 'AnSd';
    fBounds = sFrames->Bounds(1);
    LoadConnections(1042);
}

// 0x004414e1 MATCH flags=-3 -r- -O1 -Ov size=408
cAnimalSound::cAnimalSound(cPoint p)
{
    Init();
    fSettings.fUnknown08[0] = 1;
    fPos = p - sFrames->Bounds(1).Center();
    Redraw();
}

// 0x00441679 MATCH flags=-3 -r- -O1 -Ov size=92
cAnimalSound::cAnimalSound(GadgetFile* file) : cGadget(file)
{
    Init();
    Redraw();
}

// 0x004416d5 MATCH flags=-3 -r- -O1 -Ov size=111
cAnimalSound::~cAnimalSound()
{
    sCount--;
    if (sCount == 0)
    {
        delete sFrames;
        sFrames = 0;
    }
    FreeSound();
}

// 0x00441744 MATCH flags=-3 -r- -O1 -Ov size=311
void cAnimalSound::Draw(cGraphicPort* port, cRect* clip)
{
    cRect r;
    r = *clip & (fBounds + fPos);
    if (!r.IsEmpty())
    {
        sFrames->Draw(sAnimalFrames[fSettings.fUnknown08[0]], fPos, *clip, port);
        if (fError)
            DrawError(clip, port);
    }
}

// 0x0044187b MATCH flags=-3 -r- -O1 -Ov size=231
void cAnimalSound::Unknown08()
{
    cGadget::Unknown08();
    if (fResource.IsEmpty())
        fResource = fn_0041082a(1006, fSettings.fUnknown08[0] + 200, 0);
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

// 0x00441962 MATCH flags=-3 -r- -O1 -Ov size=47
void cAnimalSound::FreeSound()
{
    if (!fResource.IsEmpty())
    {
        fResource.fHandle = 0;
        fResource.fData = 0;
    }
}

// 0x00441991 MATCH flags=-3 -r- -O1 -Ov size=23
void cAnimalSound::Reset()
{
    cGadget::Reset();
    FreeSound();
}

// 0x004419a8 MATCH flags=-3 -r- -O1 -Ov size=7
char cAnimalSound::HasText(unsigned short output)
{
    return 1;
}

// 0x004419af MATCH flags=-3 -r- -O1 -Ov size=132
void cAnimalSound::Update()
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
