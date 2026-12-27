// cSlider.cpp: the slider. Functions in address order.
#include <ctype.h>
#include "cSlider.h"
#include "cDialogControl.h"
#include "Sound.h"

extern int fn_0041c23b(void* dialog, short n);      // guess: the n-th control of a kind
extern int fn_0041c25b(void* dialog, short n);
extern void* fn_0041c1f9(void* dialog, unsigned short n);
extern int fn_0041a396(void* list, short n);        // guess: the n-th value of a control
extern void fn_00417c7b(void* control, int value);  // guess: sets the value of a control
extern int fn_00415208();                           // whether the mouse button is down
extern double fn_004110c3(char* text);              // the number that a text says
extern char* fn_00410f93(double value, char* flag); // a number as text
class cUnknown4a2848;                               // guess: the open worksheet; the class is not identified
extern cUnknown4a2848* gUnknown4a2848;              // 0x004a2848
cPoint fn_004264b6(cUnknown4a2848* p);               // guess: where the mouse is on it
extern unsigned short gUnknown493dde;

inline cPoint Times(short n, const cPoint& a)       { return cPoint(a.h * n, a.v * n); }    // guess: the name
inline short Length(const cRect& r)                 { return r.right - r.left; }

short cSlider::sCount;
cFrameSet* cSlider::sFrames;
cPointSet cSlider::sPoints;
cRect cSlider::sUp;
cRect cSlider::sDown;
cRect cSlider::sTrack;

// 0x004516c0 MATCH flags=-3 -r- -O1 -Ov size=5
void cSlider::Unknown20(int unknown)
{
}

// 0x004516c5 MATCH flags=-3 -r- -O1 -Ov size=734
void cSlider::Init()
{
    if (sCount == 0)
    {
        cPoint size;
        cRect r;
        sFrames = new cFrameSet(1015);
        sPoints.Load(1015);
        r = sFrames->Bounds(15);
        size = cPoint(r.right - r.left, r.bottom - r.top);
        sUp = RectFrom(sPoints[3], sPoints[3] + size);
        sDown = RectFrom(sPoints[2], sPoints[2] + size);
        sTrack = RectFrom(sPoints[4], sPoints[5]);
    }
    sCount++;
    fDragging = 0;
    fHandle = 0;
    fArrowDown = 0;
    fType = 'Sldr';
    fBounds = sFrames->Bounds(16);
    fSent = 1;
    fNameId = 1015;
}

// 0x004519a3 MATCH flags=-3 -r- -O1 -Ov size=422
cSlider::cSlider(cPoint p)
{
    Init();
    fSettings.fUnknown08[0] = 1;
    fPos = p - fBounds.Center();
    LoadConnections(1015);
    Redraw();
}

// 0x00451b49 MATCH flags=-3 -r- -O1 -Ov size=123
cSlider::cSlider(GadgetFile* file) : cGadget(file)
{
    Init();
    LoadConnections(1015);
    Redraw();
}

// 0x00451bc4 MATCH flags=-3 -r- -O1 -Ov size=1126
void cSlider::Draw(cGraphicPort* port, cRect* clip)
{
    cRect r;
    r = *clip & Offset(fBounds, fPos);
    if (!r.IsEmpty())
    {
        sFrames->Draw(16, fPos, *clip, port);
        sFrames->Draw(18, fPos + (sPoints[4] + cPoint(fHandle, 0)), *clip, port);
        if (gUnknown493dde == 0)
        {
            char* text = fn_00410f93(fNumber, &fUnknown196);
            for (int i = 0; i < 10; i++)
            {
                int frame;
                switch (text[i])
                {
                case ' ':
                    continue;
                case '.':
                    frame = 1;
                    break;
                case '-':
                    frame = 2;
                    break;
                case '+':
                    frame = 3;
                    break;
                case 'E':
                case 'e':
                    frame = 4;
                    break;
                default:
                    if (isdigit(text[i]))
                        frame = text[i] - 43;
                    else
                    {
                        DrawError(clip, port);
                        return;
                    }
                }
                sFrames->Draw(frame, fPos + (sPoints[0] + Times(i, sPoints[1])), *clip, port);
            }
            if (fArrowDown)
                sFrames->Draw(fArrowFrame, fPos + sPoints[fArrowPlace], *clip, port);
        }
    }
}

// 0x0045202a MATCH flags=-3 -r- -O1 -Ov size=25
void cSlider::Reset()
{
    fUnknown196 = 0;
    fArrowDown = 0;
}

// 0x00452043 MATCH flags=-3 -r- -O1 -Ov size=113
cSlider::~cSlider()
{
    sCount--;
    if (sCount == 0)
    {
        delete sFrames;
        sFrames = 0;
        sPoints.Unload();
    }
}

// 0x004520b4 MATCH flags=-3 -r- -O1 -Ov size=7
char cSlider::HasNumber(unsigned short output)
{
    return 1;
}

// 0x004520bb MATCH flags=-3 -r- -O1 -Ov size=721
void cSlider::Unknown05(cPoint at)
{
    int step = 1;
    if (sUp.Contains(at - fPos))
    {
        if (Length(sTrack) > fHandle)
        {
            fHandle += step;
            fArrowDown = 1;
            fArrowPlace = 3;
            fArrowFrame = 15;
            Redraw();
        }
    }
    else if (sDown.Contains(at - fPos))
    {
        if (fHandle > 0)
        {
            fHandle -= step;
            fArrowDown = 1;
            fArrowPlace = 2;
            fArrowFrame = 17;
            Redraw();
        }
    }
    else
    {
        cRect knob;
        knob = sFrames->Bounds(18) + sPoints[4] + cPoint(fHandle, 0);
        if (knob.Contains(at - fPos))
        {
            fDragging = 1;
            cPoint mouse;
            mouse = fn_004264b6(gUnknown4a2848);
        }
    }
}

// 0x0045238c MATCH flags=-3 -r- -O1 -Ov size=205
double cSlider::Value()
{
    double part = (double)fHandle / (double)Length(sTrack);
    double low;
    double high;
    if (fSettings.fUnknown04[0])
    {
        low = fn_004110c3(fSettings.fTexts[0]);
        high = fn_004110c3(fSettings.fTexts[1]);
        if (high < low)
        {
            double t = high;
            high = low;
            low = t;
        }
    }
    else
    {
        switch (fSettings.fUnknown08[0])
        {
        case 0:
            low = 0;
            high = 10;
            break;
        case 1:
            low = 0;
            high = 100;
            break;
        }
    }
    return (high - low) * part + low;
}

// 0x00452459 MATCH flags=-3 -r- -O1 -Ov size=84
void cSlider::Unknown08()
{
    cGadget::Unknown08();
    fNumber = Value();
    if (fNumber != 0.0f)
        Send(0);
    Redraw();
}

// 0x004524ad MATCH flags=-3 -r- -O1 -Ov size=384
void cSlider::Update()
{
    fBeat++;
    if (fDragging)
    {
        if (fn_00415208())
        {
            cPoint mouse;
            mouse = fn_004264b6(gUnknown4a2848);
            cPoint at = mouse - fPos;
            int x = at.h - sTrack.left - 9;
            if (x < 0)
                x = 0;
            if (Length(sTrack) <= x)
                x = Length(sTrack);
            if (fHandle != x)
            {
                fHandle = x;
                fNumber = Value();
                Send(0);
                Redraw();
            }
        }
        else
            fDragging = 0;
    }
    else if (fBeat & 8)
    {
        fNumber = Value();
        if (fArrowDown && !fn_00415208())
        {
            fArrowDown = 0;
            Send(0);
            Redraw();
        }
    }
}

// 0x0045262d MATCH flags=-3 -r- -O1 -Ov size=160 behind=125
void cSlider::Unknown18(void* dialog)
{
    fn_00417c7b((void*)fn_0041c25b(dialog, 0), fn_0041a396((void*)fn_0041c23b(dialog, 0), 0));
    fn_00417c7b(fn_0041c1f9(dialog, 0), fn_0041a396((void*)fn_0041c23b(dialog, 0), 1));
    fn_00417c7b(fn_0041c1f9(dialog, 1), fn_0041a396((void*)fn_0041c23b(dialog, 0), 1));
    cGadget::Unknown18(dialog);
}
