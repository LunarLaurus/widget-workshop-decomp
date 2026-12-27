// cSpeaker.cpp: the speaker. The whole module, functions in address order.
#include <math.h>
#include "cSpeaker.h"
#include "cGadgetPort.h"
#include "cSoundGadget.h"

extern char fn_0043ae7c(cGadget* source);           // whether what a gadget gives is a text or a sound
extern char fn_0043b7ab(cGadget* source);           // whether what a gadget gives is a state
extern char fn_0043c1e8(cGadget* source);           // whether it is a number
extern cSoundData* fn_0043aef3(cGadget* source);    // the sound it gives, or 0
extern unsigned char fn_0043adec(cGadget* source);  // whether it is on
extern long fn_00439e3d(double value);              // a number as a long, held inside the range of one
extern void fn_00440384(long voice);                // guess: stops a voice
extern long fn_00440787(short id, unsigned long period);        // guess: starts a sound resource at a rate
extern void fn_004404a8(char* samples, long length, unsigned long rate, int loop);     // guess: plays samples

short cSpeaker::sCount = 0;
cFrameSet* cSpeaker::sFrames;
long cSpeaker::sOwners[4];
long cSpeaker::sVoices[4];

// OPEN: the code is the same. The long double 1.0 / 220 in the data differs: see reddington/GAPS.md, 0x00450aff.
// Gate line: DIFFERENT byte 300 (address 0x00453948) differs;
// DISTANCE order=9 size=0 slots=0 regs_local=1 regs_eval=0 bytes=3
// 0x0045381c OPEN flags=-3 -r- -O1 -Ov size=324
void cSpeaker::Tone(double frequency)
{
    long n;
    unsigned short period;
    short id;
    double base;
    double rate;
    for (n = 0; n < 4; n++)
        if (fId == sOwners[n])
            break;
    if (n == 4)
        for (n = 0; n < 3; n++)
            if (sOwners[n] == 0)
                break;
    id = 220;
    base = 11025.0;
    rate = frequency / 220.0 * base;
    if (rate > 65535.0f)
    {
        rate *= 0.125f;
        id = 224;
    }
    if (rate > 65535.0f)
        period = 0xffff;
    else
        period = fn_00439e3d(rate);
    fn_00440384(sVoices[n]);
    if (period < 200 || frequency > 5512.0f)
    {
        sOwners[n] = 0;
        sVoices[n] = 0;
    }
    else
    {
        sOwners[n] = fId;
        sVoices[n] = fn_00440787(id, period);
    }
}

// 0x00453960 MATCH flags=-3 -r- -O1 -Ov size=125
void cSpeaker::Init()
{
    if (sCount == 0)
        sFrames = new cFrameSet(1038);
    sCount++;
    fSent = 1;
    fNameId = 2042;
}

// 0x004539dd MATCH flags=-3 -r- -O1 -Ov size=439
cSpeaker::cSpeaker(cPoint p)
{
    Init();
    fType = 'Spkr';
    fBounds = sFrames->Bounds(1);
    fPos = p - sFrames->Bounds(1).Center();
    LoadConnections(1038);
    Reset();
    Redraw();
}

// 0x00453b94 MATCH flags=-3 -r- -O1 -Ov size=267
void cSpeaker::Draw(cGraphicPort* port, cRect* clip)
{
    cRect r;
    r = *clip & (fBounds + fPos);
    if (!r.IsEmpty())
        sFrames->Draw(1, fPos, *clip, port);
}

// 0x00453c9f MATCH flags=-3 -r- -O1 -Ov size=102
cSpeaker::~cSpeaker()
{
    sCount--;
    if (sCount == 0)
    {
        delete sFrames;
        sFrames = 0;
    }
}

// 0x00453d05 MATCH flags=-3 -r- -O1 -Ov size=135
cSpeaker::cSpeaker(GadgetFile* file) : cGadget(file)
{
    Init();
    fType = 'Spkr';
    fBounds = sFrames->Bounds(1);
    LoadConnections(1038);
    Reset();
    Redraw();
}

// 0x00453d8c MATCH flags=-3 -r- -O1 -Ov size=51
void cSpeaker::Reset()
{
    cGadget::Reset();
    for (long i = 0; i < 4; i++)
        sOwners[i] = 0;
}

// 0x00453dbf MATCH flags=-3 -r- -O1 -Ov size=263
void cSpeaker::Update()
{
    char arrived = TakeInput(0);
    char differs = InputDiffers(0);
    if (arrived || differs)
    {
        cGadget* source = fPorts->Source();
        if (fn_0043ae7c(source))
        {
            cSoundData* sound = fn_0043aef3(source);
            if (sound)
                fn_004404a8(sound->fSamples, sound->fLength, sound->fRate, 0);
        }
        else if (fn_0043c1e8(source))
        {
            double value = Input(0);
            Tone(fabs(value));
        }
        else if (fn_0043b7ab(source))
        {
            Tone(fn_0043adec(source) ? 220 : 0);
        }
    }
}
