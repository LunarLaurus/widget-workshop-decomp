// cCounter.cpp: the counter of up to 999. The whole module, functions in address order.
#include "cCounter.h"
#include "cGadgetPort.h"

extern char fn_0043b7ab(cGadget* source);           // whether what a gadget gives is a state
extern char fn_0043ae7c(cGadget* source);           // whether it is a text

short cCounter::sCount = 0;
cFrameSet* cCounter::sFrames;
cPointSet cCounter::sPoints;

// 0x00444218 MATCH flags=-3 -r- -O1 -Ov size=203
void cCounter::Init()
{
    if (sCount == 0)
    {
        sFrames = new cFrameSet(1041);
        sPoints.Load(1041);
    }
    sCount++;
    fType = 'Cntr';
    fBounds = sFrames->Bounds(2);
    fFrame = 2;
    fNameId = 2033;
    fUnknown142 = 0;
}

// 0x004442e3 MATCH flags=-3 -r- -O1 -Ov size=381
cCounter::cCounter(cPoint p)
{
    Init();
    fPos = p - sFrames->Bounds(2).Center();
    LoadConnections(1041);
    Redraw();
}

// 0x00444460 MATCH flags=-3 -r- -O1 -Ov size=75
cCounter::cCounter(GadgetFile* file) : cGadget(file)
{
    Init();
    LoadConnections(1041);
    Redraw();
}

// 0x004444ab MATCH flags=-3 -r- -O1 -Ov size=113
cCounter::~cCounter()
{
    sCount--;
    if (sCount == 0)
    {
        delete sFrames;
        sFrames = 0;
        sPoints.Unload();
    }
}

// 0x0044451c MATCH flags=-3 -r- -O1 -Ov size=7
char cCounter::HasNumber(unsigned short output)
{
    return 1;
}

// 0x00444523 MATCH flags=-3 -r- -O1 -Ov size=14
double cCounter::Number(unsigned short output)
{
    return fUnknown142;
}

// 0x00444531 MATCH flags=-3 -r- -O1 -Ov size=45
void cCounter::Reset()
{
    cGadget::Reset();
    fUnknown13f = 1;
    fUnknown142 = 0;
    fFrame = 2;
}

// 0x0044455e MATCH flags=-3 -r- -O1 -Ov size=779
void cCounter::Draw(cGraphicPort* port, cRect* clip)
{
    cRect r;
    r = *clip & Offset(fPos, fBounds);
    if (!r.IsEmpty())
    {
        sFrames->Draw(fFrame, fPos, *clip, port);
        if (fUnknown142 > 999)
        {
            DrawError(clip, port);
        }
        else if (fUnknown13f)
        {
            sFrames->Draw(fUnknown142 / 100 + 4, fPos + sPoints[0], *clip, port);
            sFrames->Draw(fUnknown142 / 10 % 10 + 4, fPos + sPoints[1], *clip, port);
            sFrames->Draw(fUnknown142 % 10 + 4, fPos + sPoints[2], *clip, port);
        }
    }
}

// 0x00444869 MATCH flags=-3 -r- -O1 -Ov size=54
void cCounter::Count()
{
    fFrame = 1;
    fUnknown142++;
    fNumber = fUnknown142;
    Redraw();
}

// 0x0044489f MATCH flags=-3 -r- -O1 -Ov size=212 behind=62
void cCounter::Update()
{
    cGadget* source = fPorts[0].Source();
    if (source)
    {
        char arrived = TakeInput(0);
        char changed = InputDiffers(0);
        if (fn_0043b7ab(source))
        {
            if (arrived)
                Count();
        }
        else if (fn_0043ae7c(source))
        {
            if (arrived)
                Count();
        }
        else if (changed || arrived)
        {
            Count();
        }
        if (fFrame == 1 && TimeOver(6))
        {
            fFrame = 2;
            Send(1);
            Redraw();
        }
    }
}
