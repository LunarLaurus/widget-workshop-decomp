// cMultiplexer.cpp: the multiplexer. The whole module, functions in address order.
#include "cMultiplexer.h"
#include "cGadgetPort.h"
#include "Sound.h"

extern unsigned short gUnknown493dde;
extern char fn_0041e79c(cGadget* gadget, int n);    // loads the value of an input
extern char fn_0043b7ab(cGadget* source);           // whether what a gadget gives is a state
extern char fn_0043c1e8(cGadget* source);           // whether it is a number
extern char fn_0043ae7c(cGadget* source);           // whether it is a text

short cMultiplexer::sCount = 0;
cFrameSet* cMultiplexer::sFrames;

// guess: the pictures of the second input start at 8, of the first at 3
static inline int FirstFrame(unsigned char select) { return select == 2 ? 8 : 3; }

// 0x0044b534 MATCH flags=-3 -r- -O1 -Ov size=220
void cMultiplexer::Init()
{
    if (sCount == 0)
    {
        sFrames = new cFrameSet(1036);
        LoadSound(1036);
    }
    sCount++;
    fType = 'Mplx';
    fBounds = sFrames->Bounds(1);
    fSent = 1;
    fNameId = 2025;
    fUnknown13d = 1;
    LoadConnections(1036);
    Reset();
}

// 0x0044b610 MATCH flags=-3 -r- -O1 -Ov size=365
cMultiplexer::cMultiplexer(cPoint p)
{
    Init();
    fPos = p - sFrames->Bounds(1).Center();
    Redraw();
}

// 0x0044b77d MATCH flags=-3 -r- -O1 -Ov size=59
cMultiplexer::cMultiplexer(GadgetFile* file) : cGadget(file)
{
    Init();
    Redraw();
}

// 0x0044b7b8 MATCH flags=-3 -r- -O1 -Ov size=326
void cMultiplexer::Draw(cGraphicPort* port, cRect* clip)
{
    cRect r;
    r = *clip & (fBounds + fPos);
    if (!r.IsEmpty())
    {
        int first = FirstFrame(fSelect);
        int frame = gUnknown493dde == 0 ? fFrame + first : 1;
        sFrames->Draw(frame, fPos, *clip, port);
    }
}

// 0x0044b8fe MATCH flags=-3 -r- -O1 -Ov size=113
cMultiplexer::~cMultiplexer()
{
    sCount--;
    if (sCount == 0)
    {
        delete sFrames;
        sFrames = 0;
        UnloadSound(1036);
    }
}

// 0x0044b96f MATCH flags=-3 -r- -O1 -Ov size=54
void cMultiplexer::Reset()
{
    cGadget::Reset();
    fGivesNumber = fGivesText = 0;
    fGivesState = 1;
    fSelect = 1;
}

// 0x0044b9a5 MATCH flags=-3 -r- -O1 -Ov size=14
unsigned char cMultiplexer::HasState(unsigned short output)
{
    return fGivesState;
}

// 0x0044b9b3 MATCH flags=-3 -r- -O1 -Ov size=14
char cMultiplexer::HasNumber(unsigned short output)
{
    return fGivesNumber;
}

// 0x0044b9c1 MATCH flags=-3 -r- -O1 -Ov size=14
char cMultiplexer::HasText(unsigned short output)
{
    return fGivesText;
}

// 0x0044b9cf MATCH flags=-3 -r- -O1 -Ov size=472
void cMultiplexer::Update()
{
    unsigned char changed = 0;
    unsigned char arrived = TakeInput(0);
    unsigned char differs = InputDiffers(0);
    if (arrived || differs)
    {
        char select = Input(0) == 0 ? 1 : 2;
        if (fSelect != select)
        {
            PlaySound(1036, 0);
            fSelect = select;
            changed = 1;
        }
    }
    unsigned char inArrived = TakeInput(fSelect);
    unsigned char inDiffers = InputDiffers(fSelect);
    if (inArrived || inDiffers)
        changed = 1;
    if (changed)
    {
        if (inArrived)
            Send(3);
        fFrame = 1;
        Redraw();
        if (fn_0041e79c(this, fSelect))
        {
            cGadget* source = fPorts[fSelect].Source();
            fGivesState = fn_0043b7ab(source);
            fGivesNumber = fn_0043c1e8(source);
            fGivesText = fn_0043ae7c(source);
        }
        else
        {
            fGivesState = 1;
            fGivesNumber = fGivesText = 0;
        }
    }
    if (fFrame && TimeOver(15))
    {
        fFrame++;
        if (fFrame == 5)
            fFrame = 0;
        Redraw();
    }
}
