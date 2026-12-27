// cStopper.cpp: the stopper. Functions in address order.
#include <stdio.h>
#include <string.h>
#include "cStopper.h"
#include "cGadgetPort.h"
#include "Sound.h"

extern int fn_0041c23b(void* dialog, short n);      // guess: the n-th control of a kind
extern void* fn_0041c1f9(void* dialog, unsigned short n);
extern int fn_0041a396(void* list, short n);        // guess: the n-th value of a control
extern void fn_00417c7b(void* control, int value);  // guess: sets the value of a control
extern void fn_004153ac(Point* at);                 // guess: where the mouse is
extern void* gUnknown4a26f8;                        // 0x004a26f8 guess: the keyboard
extern char fn_0041507c(void* keyboard, int key);   // whether a key is down
extern unsigned char fn_0043adec(cGadget* source);  // whether it is on
extern void fn_0044081d();
extern unsigned long fn_004113a8();                 // guess: the time in milliseconds
extern void* gUnknown4a2858;
extern void* gUnknown4a2868;
extern void fn_0042d4b1(void* p);
extern void fn_00430ee7(void* p);
class cUnknown4a2848;
extern cUnknown4a2848* gUnknown4a2848;              // 0x004a2848
extern void fn_004234b8(cUnknown4a2848* p, int n);

short cStopper::sCount = 0;
cFrameSet* cStopper::sFrames;
cPointSet cStopper::sPoints;

// 0x00457604 MATCH flags=-3 -r- -O1 -Ov size=220
void cStopper::Init()
{
    if (sCount == 0)
    {
        sFrames = new cFrameSet(1051);
        sPoints.Load(1051);
        LoadSound(1051);
        LoadSound(1151);
    }
    sCount++;
    fBounds = sFrames->Bounds(1);
    fType = 'Stop';
    fNameId = 2043;
    LoadConnections(1051);
}

// 0x004576e0 MATCH flags=-3 -r- -O1 -Ov size=395
cStopper::cStopper(cPoint p)
{
    fStopping = 0;
    Init();
    fPos = p - sFrames->Bounds(1).Center();
    strcpy(fSettings.fTexts[0], "1");
    Redraw();
}

// 0x0045786b MATCH flags=-3 -r- -O1 -Ov size=69
cStopper::cStopper(GadgetFile* file) : cGadget(file)
{
    fStopping = 0;
    Init();
    Redraw();
}

// 0x004578b0 MATCH flags=-3 -r- -O1 -Ov size=24
void cStopper::Reset()
{
    cGadget::Reset();
    fStopping = 0;
}

// 0x004578c8 MATCH flags=-3 -r- -O1 -Ov size=552
void cStopper::Draw(cGraphicPort* port, cRect* clip)
{
    cRect r;
    r = *clip & (fBounds + fPos);
    if (!r.IsEmpty())
    {
        sFrames->Draw(1, fPos, *clip, port);
        if (fFrame)
            sFrames->Draw(fFrame + 2, fPos + sPoints[0], *clip, port);
        else
            sFrames->Draw(2, fPos + sPoints[0], *clip, port);
    }
}

// 0x00457af0 MATCH flags=-3 -r- -O1 -Ov size=135
cStopper::~cStopper()
{
    sCount--;
    if (sCount == 0)
    {
        delete sFrames;
        sFrames = 0;
        UnloadSound(1051);
        UnloadSound(1151);
        sPoints.Unload();
    }
}

// 0x00457b77 MATCH flags=-3 -r- -O1 -Ov size=43
void cStopper::Unknown08()
{
    cGadget::Unknown08();
    sscanf(fSettings.fTexts[0], "%lf", &fNumber);
}

// 0x00457ba2 MATCH flags=-3 -r- -O1 -Ov size=755
void cStopper::Update()
{
    cPoint mouse;
    fn_004153ac(&mouse);
    if (mouse.h == 0 && mouse.v == 0 && fn_0041507c(gUnknown4a26f8, 'W') && fn_0041507c(gUnknown4a26f8, 'I')
        && fn_0041507c(gUnknown4a26f8, 'N'))
        fStopping = 1;
    char was = fStopping;
    cGadget* source = fPorts->Source();
    if (source)
    {
        if (fStopping)
        {
            do
            {
                fn_0044081d();
                if (fn_004113a8() - fSince > fFrame * 25)
                {
                    fFrame++;
                    Redraw();
                    if (fFrame == 8)
                    {
                        fFrame = 0;
                        fStopping = 0;
                        if (!fSettings.fUnknown04[3])
                            fn_0042d4b1(gUnknown4a2858);
                        fn_00430ee7(gUnknown4a2868);
                        PlaySound(128, 0);
                    }
                }
                Redraw();
                fn_004234b8(gUnknown4a2848, 1);
            } while (fStopping);
        }
        else if (fSettings.fUnknown04[0])
        {
            double value = Input(0);
            switch (fSettings.fUnknown04[2])
            {
            case 0:
                if (value == fNumber)
                    fStopping = 1;
                break;
            case 1:
                if (value != fNumber)
                    fStopping = 1;
                break;
            case 2:
                if (value > fNumber)
                    fStopping = 1;
                break;
            case 3:
                if (value < fNumber)
                    fStopping = 1;
                break;
            case 4:
                if (value >= fNumber)
                    fStopping = 1;
                break;
            case 5:
                if (value <= fNumber)
                    fStopping = 1;
                break;
            }
        }
        else
        {
            unsigned char wanted = fSettings.fUnknown04[1] ? 0 : 1;
            unsigned char on = fn_0043adec(source);
            if (wanted == on)
                fStopping = 1;
        }
        if (fStopping && !was)
        {
            fSince = fn_004113a8();
            PlaySound(fSettings.fUnknown04[3] ? 1151 : 1051, 0);
            fFrame = 1;
            Redraw();
        }
    }
}

// 0x00457e95 MATCH flags=-3 -r- -O1 -Ov size=530 behind=62
void cStopper::Unknown18(void* dialog)
{
    fn_00417c7b((void*)fn_0041a396((void*)fn_0041c23b(dialog, 2), 0), fn_0041a396((void*)fn_0041c23b(dialog, 0), 1));
    fn_00417c7b((void*)fn_0041a396((void*)fn_0041c23b(dialog, 2), 1), fn_0041a396((void*)fn_0041c23b(dialog, 0), 1));
    fn_00417c7b((void*)fn_0041a396((void*)fn_0041c23b(dialog, 2), 2), fn_0041a396((void*)fn_0041c23b(dialog, 0), 1));
    fn_00417c7b((void*)fn_0041a396((void*)fn_0041c23b(dialog, 2), 3), fn_0041a396((void*)fn_0041c23b(dialog, 0), 1));
    fn_00417c7b((void*)fn_0041a396((void*)fn_0041c23b(dialog, 2), 4), fn_0041a396((void*)fn_0041c23b(dialog, 0), 1));
    fn_00417c7b((void*)fn_0041a396((void*)fn_0041c23b(dialog, 2), 5), fn_0041a396((void*)fn_0041c23b(dialog, 0), 1));
    fn_00417c7b((void*)fn_0041a396((void*)fn_0041c23b(dialog, 1), 0), fn_0041a396((void*)fn_0041c23b(dialog, 0), 0));
    fn_00417c7b((void*)fn_0041a396((void*)fn_0041c23b(dialog, 1), 1), fn_0041a396((void*)fn_0041c23b(dialog, 0), 0));
    fn_00417c7b(fn_0041c1f9(dialog, 0), fn_0041a396((void*)fn_0041c23b(dialog, 0), 1));
    cGadget::Unknown18(dialog);
}
