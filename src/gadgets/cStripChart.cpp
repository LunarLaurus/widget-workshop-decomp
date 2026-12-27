// cStripChart.cpp: the strip chart. Functions in address order.
#include <stdio.h>
#include <string.h>
#include "cStripChart.h"
#include "cDC.h"
#include "cPen.h"

extern void fn_0041c728(void* dialog, int unknown, char* text);
extern int fn_0041c23b(void* dialog, short n);      // guess: the n-th control of a kind
extern int fn_0041c25b(void* dialog, short n);
extern void* fn_0041c1f9(void* dialog, unsigned short n);
extern int fn_0041a396(void* list, short n);        // guess: the n-th value of a control
extern void fn_00417c7b(void* control, int value);  // guess: sets the value of a control
extern long fn_00439e3d(double value);              // a number as a long, held inside the range of one
extern unsigned short gUnknown493dde;
class cUnknown4a2848;
extern cUnknown4a2848* gUnknown4a2848;              // 0x004a2848
unsigned long Ticks(cUnknown4a2848* p);             // 0x00424a89

#define TRACE 1 ? (void)0 : (void)printf            // guess: debug output that the release build leaves out; its text stays

short cStripChart::sCount;
cFrameSet* cStripChart::sFrames;
cPointSet cStripChart::sPoints;

// 0x00458b74 MATCH flags=-3 -r- -O1 -Ov size=43
void fn_00458b74(void* dialog)
{
    Point unused;           // guess: the exe keeps a slot of 4 bytes that nothing reads
    fn_0041c728(dialog, 0, "0");
    fn_0041c728(dialog, 1, "100");
}

// OPEN: the same gap as 0x0045a801 (reddington/GAPS.md): the kit's gate never checks the address of fn_00458b74, another
// function of this file. Gate line:
// DIFFERENT 4 masked bytes exceed the limit of 0; the first masked is the fixup at address 0x00458c85 into the
// module's segment _TEXT;
// DISTANCE order=0 size=0 slots=0 regs_local=0 regs_eval=0 bytes=0
// 0x00458b9f OPEN flags=-3 -r- -O1 -Ov size=263
void cStripChart::Init()
{
    if (sCount == 0)
    {
        cPoint unused;
        sFrames = new cFrameSet(1049);
        sPoints.Load(1049);
    }
    sCount++;
    fType = 'StCh';
    fBounds = sFrames->Bounds(1);
    fUnknown020 = sFrames->Bounds(2);
    fSent = 1;
    fNameId = 2044;
    fDialog = fn_00458b74;
    fUnknown033 = 2;
    Clear();
}

// 0x00458ca6 MATCH flags=-3 -r- -O1 -Ov size=438
cStripChart::cStripChart(cPoint p)
{
    Init();
    fPos = p - fBounds.Center();
    LoadConnections(1049);
    strcpy(fSettings.fTexts[0], "0");
    strcpy(fSettings.fTexts[1], "100");
    strcpy(fSettings.fTexts[2], "1");
    fSettings.fUnknown08[0] = 1;
    Redraw();
}

// 0x00458e5c MATCH flags=-3 -r- -O1 -Ov size=75
cStripChart::cStripChart(GadgetFile* file) : cGadget(file)
{
    Init();
    LoadConnections(1049);
    Redraw();
}

// 0x00458ea7 MATCH flags=-3 -r- -O1 -Ov size=895
void cStripChart::Draw(cGraphicPort* port, cRect* clip)
{
    cRect r;
    r = *clip & (fBounds + fPos);
    if (r.IsEmpty())
        return;

    cPoint origin = fPos + sPoints[0];
    int x = origin.h;
    int y = origin.v;
    sFrames->Draw(1, fPos, *clip, port);
    if (gUnknown493dde == 0)
    {
        CDC* dc = &port->fDC;
        CPen pen(0, 0, 0);
        CPen* old = dc->SelectObject(&pen);
        for (int i = 0; i <= fColumn; i++)
        {
            signed char* p = fTrace[i];
            if (p[0] < 80 && p[1] >= 0)
            {
                int top = y - (p[0] < 0 ? 0 : p[0]);
                int bottom = y - (p[1] >= 80 ? 79 : p[1]);
                if (top == bottom)
                    bottom++;
                dc->MoveTo(x + i, top);
                dc->LineTo(x + i, bottom);
            }
        }
        dc->SelectObject(old);
    }
    long level = fLevel;
    if (fLevel > 80)
        level = 79;
    if (fLevel < 0)
        level = 0;
    sFrames->Draw(3, cPoint(x + fColumn, y - level), *clip, port);
}

static long sSpans[5] = { 600, 3600, 36000, 216000, 2160000 };      // 0x0049bd5c ticks in the choices of the dialog

// 0x00459226 MATCH flags=-3 -r- -O1 -Ov size=113
cStripChart::~cStripChart()
{
    sCount--;
    if (sCount == 0)
    {
        delete sFrames;
        sFrames = 0;
        sPoints.Unload();
    }
}

// 0x00459297 MATCH flags=-3 -r- -O1 -Ov size=94
void cStripChart::Clear()
{
    TRACE("StripChart: reset\n");
    for (int i = 0; i < 120; i++)
    {
        fTrace[i][0] = 127;
        fTrace[i][1] = -128;
    }
    fColumn = fLevel = -1;
    fStart = Ticks(gUnknown4a2848);
}

// 0x004592f5 MATCH flags=-3 -r- -O1 -Ov size=372
void cStripChart::Unknown08()
{
    cGadget::Unknown08();
    sscanf(fSettings.fTexts[0], "%lf", &fLow);
    sscanf(fSettings.fTexts[1], "%lf", &fHigh);
    if (fSettings.fUnknown04[0])
    {
        double hours;
        sscanf(fSettings.fTexts[2], "%lf", &hours);
        fSpan = fn_00439e3d(216000.0f * hours);
    }
    else
        fSpan = sSpans[fSettings.fUnknown08[0]];
    if (fLow == fHigh)
    {
        fLow = -2e-300;
        fHigh = 1e-300;
    }
    if (fLow > fHigh)
    {
        double low = fLow;
        fLow = fHigh;
        fHigh = low;
    }
    if (fSpan < 60)
        fSpan = 60;
    Clear();
}

// 0x00459469 MATCH flags=-3 -r- -O1 -Ov size=428
void cStripChart::Update()
{
    if (Input(1) != 0.0f)
    {
        if (fColumn != -1)
            Redraw();
        Clear();
        TRACE("Stripc fStartTime=%i\n", fStart);
    }
    else
    {
        double value = Input(0);
        long column = (Ticks(gUnknown4a2848) - fStart) * 120 / fSpan;
        long level = fn_00439e3d((value - fLow) / (fHigh - fLow) * 80.0f);
        if (column >= 0 && column < 120)
        {
            signed char* p = fTrace[column];
            if (p[0] > level)
                p[0] = level < -128 ? -128 : level;
            if (p[1] < level)
                p[1] = level > 127 ? 127 : level;
            if (column > 0)
            {
                signed char* before = fTrace[column - 1];
                if (before[0] < 80 && before[1] >= 0)
                {
                    if (before[1] < p[0])
                        p[0] = before[1];
                    else if (before[0] > p[1])
                        p[1] = before[0];
                }
            }
            if (column != fColumn)
            {
                fColumn = column;
                fLevel = level;
                TRACE("Stripc NewX=%i fStartTime=%i\n", column, fStart);
                Redraw();
            }
        }
    }
}

// 0x00459615 MATCH flags=-3 -r- -O1 -Ov size=113 behind=62
void cStripChart::Unknown18(void* dialog)
{
    fn_00417c7b((void*)fn_0041c25b(dialog, 0), fn_0041a396((void*)fn_0041c23b(dialog, 0), 0));
    fn_00417c7b(fn_0041c1f9(dialog, 2), fn_0041a396((void*)fn_0041c23b(dialog, 0), 1));
    cGadget::Unknown18(dialog);
}
