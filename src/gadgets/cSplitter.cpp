// cSplitter.cpp: the gadget that passes its input on to several outputs. The whole module, functions in address order.
#include "cSplitter.h"
#include "cGadgetPort.h"

extern char fn_0041e79c(cGadget* gadget, int n);    // loads the value of an input
extern char fn_0043b7ab(cGadget* source);           // whether what a gadget gives is a state
extern char fn_0043c1e8(cGadget* source);           // whether it is a number
extern char fn_0043ae7c(cGadget* source);           // whether it is a text

short cSplitter::sCount;
cFrameSet* cSplitter::sFrames;

// 0x00453f1c MATCH flags=-3 -r- -O1 -Ov size=139
void cSplitter::Init()
{
    if (sCount == 0)
        sFrames = new cFrameSet(1019);
    sCount++;
    fHasState = 1;
    fHasNumber = fHasText = 0;
}

// 0x00453fa7 MATCH flags=-3 -r- -O1 -Ov size=42
cSplitter::cSplitter(cPoint p)
{
    Init();
}

// 0x00453fd1 MATCH flags=-3 -r- -O1 -Ov size=47
cSplitter::cSplitter(GadgetFile* file) : cGadget(file)
{
    Init();
}

// 0x00454000 MATCH flags=-3 -r- -O1 -Ov size=14
unsigned char cSplitter::HasState(unsigned short output)
{
    return fHasState;
}

// 0x0045400e MATCH flags=-3 -r- -O1 -Ov size=14
char cSplitter::HasNumber(unsigned short output)
{
    return fHasNumber;
}

// 0x0045401c MATCH flags=-3 -r- -O1 -Ov size=14
char cSplitter::HasText(unsigned short output)
{
    return fHasText;
}

// 0x0045402a MATCH flags=-3 -r- -O1 -Ov size=198
void cSplitter::Update()
{
    char taken = TakeInput(0);
    char differs = InputDiffers(0);

    if (taken || differs)
    {
        if (taken)
        {
            Send(1);
            Send(2);
            Send(3);
            Send(4);
        }
        fn_0041e79c(this, 0);
        cGadget* source = fPorts[0].Source();
        fHasState = fn_0043b7ab(source);
        fHasNumber = fn_0043c1e8(source);
        fHasText = fn_0043ae7c(source);
    }
}

// 0x004540f0 MATCH flags=-3 -r- -O1 -Ov size=324
void cSplitter::Draw(cGraphicPort* port, cRect* clip)
{
    cRect r;
    r = *clip & (fBounds + fPos);
    if (!r.IsEmpty())
    {
        int frame;
        switch (fType)
        {
            case 'Spl2':
                frame = 1;
                break;
            case 'Spl3':
                frame = 2;
                break;
            case 'Spl4':
                frame = 3;
                break;
        }
        sFrames->Draw(frame, fPos, *clip, port);
    }
}

// 0x00454234 MATCH flags=-3 -r- -O1 -Ov size=102
cSplitter::~cSplitter()
{
    sCount--;
    if (sCount == 0)
    {
        delete sFrames;
        sFrames = 0;
    }
}
