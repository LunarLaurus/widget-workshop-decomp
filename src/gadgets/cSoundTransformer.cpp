// cSoundTransformer.cpp: the sound transformer. Functions in address order.
#include <stdlib.h>
#include "cSoundTransformer.h"
#include "cGadgetPort.h"

extern int fn_0041c23b(void* dialog, short n);      // guess: the n-th control of a kind
extern int fn_0041c25b(void* dialog, short n);
extern int fn_0041c27b(void* dialog, short n);
extern int fn_0041a396(void* list, short n);        // guess: the n-th value of a control
extern void fn_00417c7b(void* control, int value);  // guess: sets the value of a control
extern char* fn_0043aef3(cGadget* source);          // the recording that a gadget gives, or 0
extern int fn_00415008();                           // guess: a random number
extern long fn_00439e3d(double value);              // a number as a long, held inside the range of one

static inline void Free(void* p)
{
    delete p;
}

short cSoundTransformer::sCount = 0;
cFrameSet* cSoundTransformer::sFrames;
cPointSet cSoundTransformer::sPoints;

// 0x00452f24 MATCH flags=-3 -r- -O1 -Ov size=250
void cSoundTransformer::Init()
{
    if (sCount == 0)
    {
        sPoints.Load(1044);
        sFrames = new cFrameSet(1044);
    }
    sCount++;
    fSent = 1;
    fNameId = 2038;
    fBuffer = 0;
    for (int i = 0; i < 5; i++)
        fBars[i] = 0;
    fType = 'SdTr';
    fBounds = sFrames->Bounds(1);
    LoadConnections(1044);
}

static double sPitches[6] = { 1.333, 1.5, 2.0, 0.75, 0.667, 0.5 };      // 0x0049b2a0

// 0x0045301e MATCH flags=-3 -r- -O1 -Ov size=365
cSoundTransformer::cSoundTransformer(cPoint p)
{
    Init();
    fPos = p - sFrames->Bounds(1).Center();
    Redraw();
}

// 0x0045318b MATCH flags=-3 -r- -O1 -Ov size=59
cSoundTransformer::cSoundTransformer(GadgetFile* file) : cGadget(file)
{
    Init();
    Redraw();
}

// 0x004531c6 MATCH flags=-3 -r- -O1 -Ov size=163
cSoundTransformer::~cSoundTransformer()
{
    sCount--;
    if (sCount == 0)
    {
        delete sFrames;
        sFrames = 0;
        sPoints.Unload();
    }
    if (fBuffer)
    {
        Free(fBuffer);
        fBuffer = 0;
    }
}

// 0x00453269 MATCH flags=-3 -r- -O1 -Ov size=450
void cSoundTransformer::Draw(cGraphicPort* port, cRect* clip)
{
    cRect r;
    r = *clip & (fBounds + fPos);
    if (!r.IsEmpty())
    {
        sFrames->Draw(1, fPos, *clip, port);
        for (int i = 0; i < 5; i++)
            if (fBars[i])
                sFrames->Draw(fBars[i] + 2, fPos + sPoints[i], *clip, port);
    }
}

// 0x0045342b MATCH flags=-3 -r- -O1 -Ov size=60
void cSoundTransformer::Reset()
{
    cGadget::Reset();
    if (fBuffer)
    {
        Free(fBuffer);
        fBuffer = 0;
    }
}

// 0x00453467 MATCH flags=-3 -r- -O1 -Ov size=7
char cSoundTransformer::HasText(unsigned short output)
{
    return 1;
}

// 0x0045346e MATCH flags=-3 -r- -O1 -Ov size=84
void cSoundTransformer::Unknown08()
{
    cGadget::Unknown08();
    fError = 0;
    if (fSettings.fUnknown04[0] && (fSettings.fUnknown00 & 2))
    {
        fBuffer = new char[40000];
        if (!fBuffer)
            fError = 1;
    }
}

// 0x004534c2 MATCH flags=-3 -r- -O1 -Ov size=552
void cSoundTransformer::Update()
{
    char differs = InputDiffers(0);
    char taken = TakeInput(0);
    if (taken || differs)
    {
        cGadget* source = fPorts->Source();
        fText = fn_0043aef3(source);
        if (!fText)
            return;
        fSound = *(cRecording*)fText;
        fText = (char*)&fSound;
        if (fSettings.fUnknown04[0] && (fSettings.fUnknown00 & 2))
        {
            unsigned long size = fSound.fSize;
            if (size > 40000)
                size = 40000;
            char* from = fSound.fData;
            char* to = fBuffer + size - 1;
            while (to > fBuffer)
                *to-- = *from++;
            fSound.fData = fBuffer;
        }
        if (fSettings.fUnknown04[0] && (fSettings.fUnknown00 & 1))
        {
            double rate = fSound.fRate * sPitches[fSettings.fUnknown08[0]];
            if (rate <= 1.0f || rate >= 65535.0f)
                fError = 1;
            else
                fSound.fRate = fn_00439e3d(rate);
        }
        if (taken)
            Send(1);
    }
    if (TimeOver(20))
    {
        for (int i = 0; i < 5; i++)
        {
            fBars[i] += 1 - abs(fn_00415008()) % 3;
            if (fBars[i] < 0)
                fBars[i] = 0;
            else if (fBars[i] > 6)
                fBars[i] = 6;
        }
        Redraw();
    }
}

// 0x004536ea MATCH flags=-3 -r- -O1 -Ov size=149 behind=62
void cSoundTransformer::Unknown18(void* dialog)
{
    fn_00417c7b((void*)fn_0041c25b(dialog, 0), fn_0041c27b(dialog, 0));
    fn_00417c7b((void*)fn_0041c27b(dialog, 0), fn_0041a396((void*)fn_0041c23b(dialog, 0), 1));
    fn_00417c7b((void*)fn_0041c27b(dialog, 1), fn_0041a396((void*)fn_0041c23b(dialog, 0), 1));
    cGadget::Unknown18(dialog);
}
