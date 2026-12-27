// cSoundSwitch.cpp: the switch that listens. The whole module, functions in address order.
#include <stdlib.h>
#include "cSoundSwitch.h"
#include "Sound.h"

class CObject                                       // MFC's classes, as far as the catch needs them
{
public:
    virtual void* GetRuntimeClass() const;
    void operator delete(void* p) { ::operator delete(p); }
    virtual ~CObject() {}
    virtual void Serialize();                       // guess: the arguments of these three
    virtual void AssertValid();
    virtual void Dump();
};

class CException : public CObject                   // the type records at 0x004756e3 and 0x0047a0ea: size 8
{
public:
    int fAutoDelete;
    virtual void* GetRuntimeClass() const;
    void operator delete(void* p) { CObject::operator delete(p); }
    virtual ~CException() {}
};

extern char g_00493ddd;                             // guess: whether the program plays sounds
extern void fn_0043e2db(unsigned char* buffer, long size);  // guess: starts recording into the buffer
extern void fn_0043e411();                          // guess: stops recording
extern int fn_0043e446();                           // guess: how far the recording is, or -1
extern void fn_00440837();                          // guess: opens the sound output
extern void fn_0044083d();                          // guess: closes it

short cSoundSwitch::sCount = 0;
static long sNotUsed = 0;                           // 0x0049b178 guess: nothing reads it
cFrameSet* cSoundSwitch::sFrames;
cPointSet cSoundSwitch::sPoints;
static long sWaiting;                               // 0x004a32f4
static unsigned char* sBuffer;                      // 0x004a32f8

// 0x0045279c MATCH flags=-3 -r- -O1 -Ov size=237
void cSoundSwitch::Init()
{
    if (sCount == 0)
    {
        sFrames = new cFrameSet(1045);
        sPoints.Load(1045);
    }
    sCount++;
    fType = 'SdSw';
    fBounds = sFrames->Bounds(1);
    fSent = 1;
    fNameId = 2037;
    try
    {
        sBuffer = new unsigned char[22000];
    }
    catch (CException* e)
    {
        sBuffer = 0;
    }
}

// 0x00452889 MATCH flags=-3 -r- -O1 -Ov size=381
cSoundSwitch::cSoundSwitch(cPoint p)
{
    Init();
    fPos = p - sFrames->Bounds(1).Center();
    LoadConnections(1045);
    Redraw();
}

// 0x00452a06 MATCH flags=-3 -r- -O1 -Ov size=75
cSoundSwitch::cSoundSwitch(GadgetFile* file) : cGadget(file)
{
    Init();
    LoadConnections(1045);
    Redraw();
}

static long sMustClose = 1;                         // 0x0049b1d8
static long sListened = 0;                          // 0x0049b1dc
static short sLevels[3] = { 7, 20, 50 };            // 0x0049b1e0

// 0x00452a51 MATCH flags=-3 -r- -O1 -Ov size=440
void cSoundSwitch::Draw(cGraphicPort* port, cRect* clip)
{
    cRect r;
    r = *clip & (fBounds + fPos);
    if (!r.IsEmpty())
    {
        sFrames->Draw(1, fPos, *clip, port);
        if (!fState)
            sFrames->Draw(3, fPos + sPoints[0], *clip, port);
        if (fError)
            DrawError(clip, port);
    }
}

// 0x00452c09 MATCH flags=-3 -r- -O1 -Ov size=73
void cSoundSwitch::Unknown08()
{
    cGadget::Unknown08();
    sWaiting = sCount;
    sListened = 0;
    if (sMustClose)
    {
        fn_0044083d();
        sMustClose = 0;
        fn_0043e2db(sBuffer, 22000);
    }
}

// 0x00452c52 MATCH flags=-3 -r- -O1 -Ov size=53
void cSoundSwitch::Reset()
{
    cGadget::Reset();
    sMustClose = 1;
    fn_0043e411();
    if (g_00493ddd)
    {
        fn_00440837();
        sMustClose = 1;
    }
}

// 0x00452c87 MATCH flags=-3 -r- -O1 -Ov size=387
void cSoundSwitch::Update()
{
    short loud = 0;
    short position;
    char error;
    unsigned char on = 0;
    if (sListened || !sBuffer)
    {
        if (fState != 1)
        {
            fState = 1;
            Redraw();
        }
    }
    else
    {
        if ((position = fn_0043e446()) == -1)
            error = 1;
        else if (position >= 0)
        {
            error = 0;
            unsigned char level = sLevels[fSettings.fUnknown04[0]];
            for (long i = 0; i < 22000; i++)
            {
                unsigned char value = abs(sBuffer[i] - 128);
                if (value > level)
                    loud++;
            }
            if (position > 19800)
            {
                fn_0043e411();
                fn_0043e2db(sBuffer, 22000);
            }
            on = loud > 100;
        }
        else
            error = 1;
        if (fState != on || fError != error)
        {
            fState = on;
            sListened = 1;
            fn_0043e411();
            sWaiting--;
            sListened = 1;
            if (g_00493ddd)
            {
                fn_00440837();
                sMustClose = 1;
            }
            if (fState)
                Send(0);
            fError = error;
            Redraw();
        }
    }
}

// 0x00452e0a MATCH flags=-3 -r- -O1 -Ov size=125
cSoundSwitch::~cSoundSwitch()
{
    sCount--;
    if (sCount == 0)
    {
        delete sFrames;
        delete sBuffer;
        sFrames = 0;
        sPoints.Unload();
    }
}

// 0x00452e87 MATCH flags=-3 -r- -O1 -Ov size=7 behind=62
unsigned char cSoundSwitch::HasState(unsigned short output)
{
    return 1;
}
