// cDropChamber.cpp: the drop chamber. Functions in address order.
#include <stdio.h>
#include "cDropChamber.h"
#include "cDialogControl.h"
#include "Sound.h"

extern int fn_0041c23b(void* dialog, short n);      // guess: the n-th control of a kind
extern int fn_0041c25b(void* dialog, short n);
extern void* fn_0041c1f9(void* dialog, unsigned short n);
extern int fn_0041a396(void* list, short n);        // guess: the n-th value of a control
extern void fn_00417c7b(void* control, int value);  // guess: sets the value of a control
class cUnknown4a2848;
extern cUnknown4a2848* gUnknown4a2848;              // 0x004a2848
unsigned long Ticks(cUnknown4a2848* p);             // 0x00424a89

extern double gDropHeights[];                       // 0x004903bc by the chosen place
extern double gGravities[];                         // 0x004903ec by the chosen world

// by the size of the picture
static short sDropPixels[3] = { 79, 77, 94 };       // 0x00499868 how far the body falls
static short sFrameBase[3] = { 4, 10, 16 };         // 0x0049986e
static short sPointBase[3] = { 1, 7, 13 };          // 0x00499874

cFrameSet* cDropChamber::sFrames;
short cDropChamber::sCount;
cPointSet cDropChamber::sPoints;

// 0x00446614 MATCH flags=-3 -r- -O1 -Ov size=211
void cDropChamber::Init()
{
    if (sCount == 0)
    {
        sFrames = new cFrameSet(1001);
        sPoints.Load(1001);
        LoadSound(1001);
        LoadSound(1101);
    }
    sCount++;
    fType = 'Drop';
    fBounds = sFrames->Bounds(1);
    fSent = 1;
    fNameId = 1001;
}

// 0x004466e7 MATCH flags=-3 -r- -O1 -Ov size=406
cDropChamber::cDropChamber(cPoint p)
{
    Init();
    fPos = p - fBounds.Center();
    LoadConnections(1001);
    fSettings.fUnknown08[2] = 1;
    fSettings.fUnknown08[0] = 2;
    fSettings.fUnknown08[1] = 2;
    Reset();
    Redraw();
}

// 0x0044687d MATCH flags=-3 -r- -O1 -Ov size=87
cDropChamber::cDropChamber(GadgetFile* file) : cGadget(file)
{
    Init();
    LoadConnections(1001);
    Reset();
    Redraw();
}

// 0x004468d4 MATCH flags=-3 -r- -O1 -Ov size=7
unsigned char cDropChamber::HasState(unsigned short output)
{
    return 1;
}

// 0x004468db MATCH flags=-3 -r- -O1 -Ov size=7
char cDropChamber::HasNumber(unsigned short output)
{
    return 0;
}

// 0x004468e2 MATCH flags=-3 -r- -O1 -Ov size=43
void cDropChamber::Reset()
{
    cGadget::Reset();
    fStart = fY = fLastY = 0;
}

// 0x0044690d MATCH flags=-3 -r- -O1 -Ov size=89
void cDropChamber::Unknown08()
{
    cGadget::Unknown08();
    if (fSettings.fUnknown04[0])
        sscanf(fSettings.fTexts[0], "%lf", &fHeight);
    else
        fHeight = gDropHeights[fSettings.fUnknown08[1]];
}

// 0x00446966 MATCH flags=-3 -r- -O1 -Ov size=1011
void cDropChamber::Draw(cGraphicPort* port, cRect* clip)
{
    cRect r;
    r = *clip & (fBounds + fPos);
    if (!r.IsEmpty())
    {
        sFrames->Draw(1, fPos, *clip, port);
        if (fFrame < 4)
            sFrames->Draw(sFrameBase[fSettings.fUnknown08[2]] + fFrame,
                          fPos + sPoints[sPointBase[fSettings.fUnknown08[2]] + fFrame], *clip, port);
        else
        {
            sFrames->Draw(3, fPos + sPoints[0], *clip, port);
            if (sDropPixels[fSettings.fUnknown08[2]] == fY)
                sFrames->Draw(sFrameBase[fSettings.fUnknown08[2]] + 5,
                              fPos + sPoints[sPointBase[fSettings.fUnknown08[2]] + 5], *clip, port);
            else
                sFrames->Draw(sFrameBase[fSettings.fUnknown08[2]] + 4,
                              fPos + sPoints[sPointBase[fSettings.fUnknown08[2]] + 4] + cPoint(0, fY), *clip, port);
        }
    }
}

// 0x00446d59 MATCH flags=-3 -r- -O1 -Ov size=135
cDropChamber::~cDropChamber()
{
    sCount--;
    if (sCount == 0)
    {
        delete sFrames;
        sFrames = 0;
        UnloadSound(1001);
        UnloadSound(1101);
        sPoints.Unload();
    }
}

// OPEN: the code is the same. The long double 1.0 / 60 in the data differs: see reddington/GAPS.md, 0x00450aff.
// Gate line: DIFFERENT byte 636 (address 0x0044705c) differs;
// DISTANCE order=29 size=0 slots=1 regs_local=0 regs_eval=0 bytes=2
// 0x00446de0 OPEN flags=-3 -r- -O1 -Ov size=652
void cDropChamber::Update()
{
    switch (fFrame)
    {
    case 0:
        if (Input(0) != 0.0f)
        {
            fFrame++;
            Redraw();
        }
        break;
    case 1:
        if (TimeOver(5))
        {
            fFrame++;
            Redraw();
        }
        break;
    case 2:
        if (TimeOver(5))
        {
            fFrame++;
            Redraw();
            PlaySound(1101, 0);
        }
        break;
    case 3:
        if (TimeOver(5))
        {
            fFrame = 4;
            fStart = Ticks(gUnknown4a2848);
            Redraw();
        }
        break;
    case 4:
    {
        double seconds = (Ticks(gUnknown4a2848) - fStart) / 60.0;
        double fallen = seconds * seconds * gGravities[fSettings.fUnknown08[0]] * 0.5f;
        if (fHeight == 0.0f)
            fY = 0x7fffffff;
        else
            fY = (double)sDropPixels[fSettings.fUnknown08[2]] * (fallen / fHeight);
        fNumber = seconds * gGravities[fSettings.fUnknown08[0]];
        if (fY > fLastY)
        {
            if (sDropPixels[fSettings.fUnknown08[2]] <= fY)
            {
                fY = sDropPixels[fSettings.fUnknown08[2]];
                fNumber = 0;
                fState = 1;
                PlaySound(1001, 0);
                fFrame = 5;
                Send(1);
            }
            fLastY = fY;
            Redraw();
        }
        break;
    }
    case 5:
        break;
    }
}

// 0x0044706c MATCH flags=-3 -r- -O1 -Ov size=113 behind=62
void cDropChamber::Unknown18(void* dialog)
{
    fn_00417c7b((void*)fn_0041c25b(dialog, 1), fn_0041a396((void*)fn_0041c23b(dialog, 0), 0));
    fn_00417c7b(fn_0041c1f9(dialog, 0), fn_0041a396((void*)fn_0041c23b(dialog, 0), 1));
    cGadget::Unknown18(dialog);
}
