// cTuningFork.cpp: the tuning fork. The whole module, functions in address order.
#include "cTuningFork.h"

extern long gUnknown4a2676;                         // 0x004a2676
extern double fn_004110c3(char* text);              // the number that a text says
extern void fn_00410ea3(double pitch, double seconds, ToneData* tone);
extern int fn_0041c23b(void* dialog, short n);      // guess: the n-th control of a kind
extern int fn_0041c25b(void* dialog, short n);
extern void* fn_0041c1f9(void* dialog, unsigned short n);
extern int fn_0041a396(void* list, short n);        // guess: the n-th value of a control
extern void fn_00417c7b(void* control, int value);  // guess: sets the value of a control

short cTuningFork::sCount = 0;
static double sPitches[13] =                        // the notes from the A of 440 down to the A below it
{
    440.0, 415.304, 391.996, 369.995, 349.228, 329.628, 311.127, 293.665, 277.183, 261.626, 246.942, 233.082, 220.0
};
cFrameSet* cTuningFork::sFrames;

// 0x0045c710 MATCH flags=-3 -r- -O1 -Ov size=139
void cTuningFork::Init()
{
    if (sCount == 0)
        sFrames = new cFrameSet(1008);
    sCount++;
    fSent = 1;
    fNameId = 1008;
    fTone.fUnknown6 = gUnknown4a2676;
}

// 0x0045c79b MATCH flags=-3 -r- -O1 -Ov size=439
cTuningFork::cTuningFork(cPoint p)
{
    Init();
    fType = 'Fork';
    fBounds = sFrames->Bounds(1);
    fPos = p - sFrames->Bounds(1).Center();
    LoadConnections(1008);
    Reset();
    Redraw();
}

// 0x0045c952 MATCH flags=-3 -r- -O1 -Ov size=277
void cTuningFork::Draw(cGraphicPort* port, cRect* clip)
{
    cRect r;
    r = *clip & (fBounds + fPos);
    if (!r.IsEmpty())
        sFrames->Draw(fFrame + 1, fPos, *clip, port);
}

// 0x0045ca67 MATCH flags=-3 -r- -O1 -Ov size=92
void cTuningFork::Unknown08()
{
    cGadget::Unknown08();
    double pitch = fSettings.fUnknown04[0] ? fn_004110c3(fSettings.fTexts[0]) : sPitches[fSettings.fUnknown08[0]];
    fn_00410ea3(pitch, 0.2, &fTone);
}

// 0x0045cac3 MATCH flags=-3 -r- -O1 -Ov size=113
cTuningFork::~cTuningFork()
{
    sCount--;
    if (sCount == 0)
    {
        delete sFrames;
        sFrames = 0;
    }
    fTone.fUnknown6 = 0;
}

// 0x0045cb34 MATCH flags=-3 -r- -O1 -Ov size=135
cTuningFork::cTuningFork(GadgetFile* file) : cGadget(file)
{
    Init();
    fType = 'Fork';
    fBounds = sFrames->Bounds(1);
    LoadConnections(1008);
    Reset();
    Redraw();
}

// 0x0045cbbb MATCH flags=-3 -r- -O1 -Ov size=7
char cTuningFork::HasNumber(unsigned short output)
{
    return 1;
}

// 0x0045cbc2 MATCH flags=-3 -r- -O1 -Ov size=7
char cTuningFork::HasText(unsigned short output)
{
    return 1;
}

// 0x0045cbc9 MATCH flags=-3 -r- -O1 -Ov size=224
void cTuningFork::Update()
{
    double on = Input(0);
    if (on == 0)
    {
        fText = 0;
    }
    else
    {
        if (fText == 0)
        {
            Send(1);
            fFrame = 1;
            Redraw();
        }
        fText = (char*)&fTone;
    }
    if (fFrame && TimeOver(10))
    {
        fFrame++;
        if (fFrame == 4)
            fFrame = 0;
        Redraw();
    }
    if (TakeInput(0))
        Send(1);
}

// 0x0045cca9 MATCH flags=-3 -r- -O1 -Ov size=113
void cTuningFork::Unknown18(void* dialog)
{
    fn_00417c7b((void*)fn_0041c25b(dialog, 0), fn_0041a396((void*)fn_0041c23b(dialog, 0), 0));
    fn_00417c7b(fn_0041c1f9(dialog, 0), fn_0041a396((void*)fn_0041c23b(dialog, 0), 1));
    cGadget::Unknown18(dialog);
}
