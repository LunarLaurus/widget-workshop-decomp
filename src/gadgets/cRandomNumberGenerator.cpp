// cRandomNumberGenerator.cpp: the random number generator. The whole module, functions in address order.
#include <math.h>
#include <stdio.h>
#include "cRandomNumberGenerator.h"
#include "Sound.h"

extern long fn_00415008();                          // a random number
extern int fn_0041c23b(void* dialog, short n);      // guess: the n-th control of a kind
extern int fn_0041c25b(void* dialog, short n);
extern void* fn_0041c1f9(void* dialog, unsigned short n);
extern int fn_0041a396(void* list, short n);        // guess: the n-th value of a control
extern void fn_00417c7b(void* control, int value);  // guess: sets the value of a control

short cRandomNumberGenerator::sCount = 0;
cFrameSet* cRandomNumberGenerator::sFrames;

// 0x004506dc MATCH flags=-3 -r- -O1 -Ov size=182
void cRandomNumberGenerator::Init()
{
    if (sCount == 0)
    {
        sFrames = new cFrameSet(1007);
        LoadSound(1007);
    }
    sCount++;
    fType = 'rand';
    fBounds = sFrames->Bounds(1);
    fSent = 1;
    fNameId = 1007;
}

// 0x00450792 MATCH flags=-3 -r- -O1 -Ov size=393
cRandomNumberGenerator::cRandomNumberGenerator(cPoint p)
{
    Init();
    fPos = p - sFrames->Bounds(1).Center();
    LoadConnections(1007);
    Reset();
    Redraw();
}

// 0x0045091b MATCH flags=-3 -r- -O1 -Ov size=87
cRandomNumberGenerator::cRandomNumberGenerator(GadgetFile* file) : cGadget(file)
{
    Init();
    LoadConnections(1007);
    Reset();
    Redraw();
}

// 0x00450972 MATCH flags=-3 -r- -O1 -Ov size=277
void cRandomNumberGenerator::Draw(cGraphicPort* port, cRect* clip)
{
    cRect r;
    r = *clip & (fBounds + fPos);
    if (!r.IsEmpty())
        sFrames->Draw(fFrame + 1, fPos, *clip, port);
}

// 0x00450a87 MATCH flags=-3 -r- -O1 -Ov size=113
cRandomNumberGenerator::~cRandomNumberGenerator()
{
    sCount--;
    if (sCount == 0)
    {
        delete sFrames;
        sFrames = 0;
        UnloadSound(1007);
    }
}

// 0x00450af8 MATCH flags=-3 -r- -O1 -Ov size=7
char cRandomNumberGenerator::HasNumber(unsigned short output)
{
    return 1;
}

// OPEN: bcc452-r turns the division into a product with a long double that is not the exe's: it writes f1 3f 80 ... (full
// precision) where the exe has the reciprocal rounded to a double, and pads the ten bytes with 0c 00 where the exe has 4f 00.
// Every instruction is the same. See reddington/GAPS.md.
// Gate line: DIFFERENT byte 456 (address 0x00450cc7) differs;
// DISTANCE order=7 size=0 slots=0 regs_local=1 regs_eval=1 bytes=2
// 0x00450aff OPEN flags=-3 -r- -O1 -Ov size=476
void cRandomNumberGenerator::Update()
{
    if (fFrame)
    {
        if (TimeOver(15))
        {
            fFrame++;
            if (fFrame == 4)
            {
                fFrame = 0;
                Send(1);
                long n = fn_00415008();
                if (n < 0)
                    n = -n;
                if (fSettings.fUnknown04[0] == 0)
                {
                    switch (fSettings.fUnknown08[0])
                    {
                        case 0:
                            fNumber = n % 10 + 1;
                            break;
                        case 1:
                            fNumber = n % 100 + 1;
                            break;
                    }
                }
                else
                {
                    long high = 0;
                    long low = 0;
                    sscanf(fSettings.fTexts[0], "%d", &high);
                    sscanf(fSettings.fTexts[1], "%d", &low);
                    if (low > high)
                    {
                        long swap = low;
                        low = high;
                        high = swap;
                    }
                    double part = (n & 0x3fff) / 16383.0;
                    fNumber = (low - high) * part + high;
                    fNumber = floor(0.5f + fNumber);
                }
            }
            Redraw();
        }
    }
    else if (Input(0) != 0)
    {
        fFrame++;
        Redraw();
        PlaySound(1007, 0);
    }
}

// 0x00450cdb MATCH flags=-3 -r- -O1 -Ov size=160
void cRandomNumberGenerator::Unknown18(void* dialog)
{
    fn_00417c7b((void*)fn_0041c25b(dialog, 0), fn_0041a396((void*)fn_0041c23b(dialog, 0), 0));
    fn_00417c7b(fn_0041c1f9(dialog, 0), fn_0041a396((void*)fn_0041c23b(dialog, 0), 1));
    fn_00417c7b(fn_0041c1f9(dialog, 1), fn_0041a396((void*)fn_0041c23b(dialog, 0), 1));
    cGadget::Unknown18(dialog);
}
