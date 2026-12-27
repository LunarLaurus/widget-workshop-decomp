// cComparison.cpp: the gadget that compares two numbers in one of six ways. The whole module, functions in address order.
#include "cComparison.h"

short cComparison::sCount;
cFrameSet* cComparison::sFrames;

static unsigned char sFrameTable[6] = { 2, 1, 4, 3, 6, 5 };

// 0x0044281c MATCH flags=-3 -r- -O1 -Ov size=164
void cComparison::Init()
{
    if (sCount == 0)
        sFrames = new cFrameSet(1028);
    sCount++;
    fType = 'Comp';
    fBounds = sFrames->Bounds(1);
    fNameId = 2021;
}

// 0x004428c0 MATCH flags=-3 -r- -O1 -Ov size=371
cComparison::cComparison(cPoint p)
{
    Init();
    fSettings.fUnknown04[0] = 2;
    fPos = p - fBounds.Center();
    LoadConnections(1028);
    Redraw();
}

// 0x00442a33 MATCH flags=-3 -r- -O1 -Ov size=123
cComparison::cComparison(GadgetFile* file) : cGadget(file)
{
    Init();
    fType = 'Comp';
    fBounds = sFrames->Bounds(1);
    LoadConnections(1028);
    Redraw();
}

// 0x00442aae MATCH flags=-3 -r- -O1 -Ov size=14
char cComparison::State(unsigned short output)
{
    return fState;
}

// 0x00442abc MATCH flags=-3 -r- -O1 -Ov size=7
unsigned char cComparison::HasState(unsigned short output)
{
    return 1;
}

// 0x00442ac3 MATCH flags=-3 -r- -O1 -Ov size=303
void cComparison::Update()
{
    double a = Input(0);
    double b = Input(1);

    switch (fSettings.fUnknown04[0])
    {
        case 0:
            fState = a < b;
            break;
        case 1:
            fState = a > b;
            break;
        case 2:
            fState = a == b;
            break;
        case 3:
            fState = a != b;
            break;
        case 4:
            fState = a <= b;
            break;
        case 5:
            fState = a >= b;
            break;
    }
    char taken0 = TakeInput(0);
    char taken1 = TakeInput(1);
    if (taken0 || taken1)
        Send(2);
}

// 0x00442bf2 MATCH flags=-3 -r- -O1 -Ov size=280
void cComparison::Draw(cGraphicPort* port, cRect* clip)
{
    cRect r;
    r = *clip & (fBounds + fPos);
    if (!r.IsEmpty())
        sFrames->Draw(sFrameTable[fSettings.fUnknown04[0]], fPos, *clip, port);
}

// 0x00442d0a MATCH flags=-3 -r- -O1 -Ov size=102
cComparison::~cComparison()
{
    sCount--;
    if (sCount == 0)
    {
        delete sFrames;
        sFrames = 0;
    }
}
