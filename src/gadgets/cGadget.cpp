// cGadget.cpp: the base of every gadget. NOT COMPLETE: only the functions below are done; the file goes on to about 0x0041ef40.
// guess: every name that is not a class with a type record.
#include "cGadget.h"
#include "cGadgetPort.h"
#include "cGadgetFile.h"
#include <string.h>

class cUnknown4a2848;                               // guess: the open worksheet; the class is not identified
extern cUnknown4a2848* gUnknown4a2848;              // 0x004a2848
unsigned long Ticks(cUnknown4a2848* p);             // 0x00424a89
void fn_004236ed(cUnknown4a2848* p, const cRect& r);    // adds a rectangle to what has to be drawn again

// 0x0041cef4 MATCH flags=-3 -r- -O1 -Ov size=118
void cGadget::Reset()
{
    fState = 0;
    fUnknown142 = 0;
    fNumber = 0.0;
    fText = 0;
    fFrame = 0;
    fUnknown13f = 1;
    if (fError)
    {
        fError = 0;
        Redraw();
    }
    fUnknown196 = 0;
}

// 0x0041d166 OPEN flags=-3 -r- -O1 -Ov size=343
// OPEN: the direct call to the conversion operator below has no fixup, so it is right only when every function between the
// two stands in this file (reddington/GAPS.md). Gate line: DIFFERENT byte 274 (address 0x0041d278) differs
cGadget::cGadget(GadgetFile* file)
{
    Init();
    const GadgetFile* data = file;
    fPos = cPoint(data->fPos);
    fId = data->fId;
    fSettings = data->fSettings;
    fUnknown00c = data->fUnknown00c;
    Reset();
}

// 0x0041d396 OPEN flags=-3 -r- -O1 -Ov size=277
// OPEN: the same, for the call to SavedId. Gate line: DIFFERENT byte 21 (address 0x0041d3ab) differs
long cGadget::Unknown16(void* p)
{
    GadgetFile* file = (GadgetFile*)p;
    file->fId = SavedId(this);
    file->fPos = fPos;
    file->fSettings = FileSettings(fSettings);
    file->fUnknown00c = fUnknown00c;
    return 0x150;
}

// 0x0041d4ab MATCH flags=-3 -r- -O1 -Ov size=10
long cGadget::FileSize()
{
    return 336;
}

// 0x0041dac5 MATCH flags=-3 -r- -O1 -Ov size=83
char cGadget::Contains(cPoint p)
{
    return fBounds.Contains(p - fPos);
}

// 0x0041db18 MATCH flags=-3 -r- -O1 -Ov size=5
void cGadget::Update()
{
}

// 0x0041db1d MATCH flags=-3 -r- -O1 -Ov size=7
unsigned char cGadget::HasState(unsigned short output)
{
    return 0;
}

// 0x0041db24 MATCH flags=-3 -r- -O1 -Ov size=14
char cGadget::State(unsigned short output)
{
    return fState;
}

// 0x0041db32 MATCH flags=-3 -r- -O1 -Ov size=7
char cGadget::HasNumber(unsigned short output)
{
    return 0;
}

// 0x0041db39 MATCH flags=-3 -r- -O1 -Ov size=14
double cGadget::Number(unsigned short output)
{
    return fNumber;
}

// 0x0041db47 MATCH flags=-3 -r- -O1 -Ov size=7
char cGadget::HasText(unsigned short output)
{
    return 0;
}

// 0x0041db4e MATCH flags=-3 -r- -O1 -Ov size=14
char* cGadget::Text(unsigned short output)
{
    return fText;
}

// 0x0041db5c MATCH flags=-3 -r- -O1 -Ov size=11
long cGadget::Id()
{
    return fId;
}

// 0x0041db67 MATCH flags=-3 -r- -O1 -Ov size=5
void cGadget::Unknown05(cPoint at)
{
}

// 0x0041e359 MATCH flags=-3 -r- -O1 -Ov size=156
void cGadget::Redraw()
{
    fTime = Ticks(gUnknown4a2848);
    fn_004236ed(gUnknown4a2848, Offset(fPos, fBounds));
}

// 0x0041e3f5 MATCH flags=-3 -r- -O1 -Ov size=200
void cGadget::DrawAt(cGraphicPort* port, cPoint at, char wires)
{
    cPoint was = fPos;
    fPos = at;
    cRect r = fBounds + fPos;
    Draw(port, &r);
    if (wires)
        Unknown02(&r, port);
    fPos = was;
}

// 0x0041e4bd MATCH flags=-3 -r- -O1 -Ov size=11
cRect* cGadget::Bounds()
{
    return &fBounds;
}

// 0x0041e4c8 MATCH flags=-3 -r- -O1 -Ov size=66
void cGadget::ReadInputs()
{
    for (int i = 0; i < fPortCount; i++)
        fLastInputs[i] = Input(i);
}

// 0x0041e50a OPEN flags=-3 -r- -O1 -Ov size=100
// OPEN: one byte of the double constant -8.888e-88 differs, a known fault of bcc452-r (reddington/GAPS.md). Gate line:
// DIFFERENT byte 41 (address 0x0041e533) differs; DISTANCE order=2 size=0 slots=0 regs_local=0 regs_eval=0 bytes=1
void cGadget::Unknown08()
{
    if (fUnknown13d)
    {
        for (int i = 0; i < fPortCount; i++)
        {
            fLastInputs[i] = -8.888e-88;
            ClearSent(i);
        }
    }
    else
        ReadInputs();
}

// 0x0041e62a MATCH flags=-3 -r- -O1 -Ov size=109
char cGadget::InputDiffers(int n)
{
    double input = Input(n);

    if (fLastInputs[n] != input)
    {
        fLastInputs[n] = input;
        if (!fPorts[n].Source())
            return 0;
        return 1;
    }
    return 0;
}

// 0x0041e697 MATCH flags=-3 -r- -O1 -Ov size=56
void cGadget::ClearSent(int n)
{
    if (fPortCount > n)
    {
        cGadget* source = fPorts[n].Source();
        if (source)
            source->fSent = 0;
    }
}

// 0x0041e6cf MATCH flags=-3 -r- -O1 -Ov size=68
char cGadget::Send(int n)
{
    if (fPortCount <= n)
        return 0;
    cGadget* other = fPorts[n].Source();
    if (!other)
        return 0;
    other->fSent = 1;
    return 1;
}

// 0x0041e713 MATCH flags=-3 -r- -O1 -Ov size=79
char cGadget::TakeInput(int n)
{
    if (fPortCount <= n)
        return 0;
    cGadget* source = fPorts[n].Source();
    if (!source)
        return 0;
    char sent = source->fSent;
    source->fSent = 0;
    return sent;
}

// 0x0041e762 MATCH flags=-3 -r- -O1 -Ov size=58
char cGadget::TimeOver(unsigned long ticks)
{
    unsigned long now = Ticks(gUnknown4a2848);

    if (now - fTime > ticks)
    {
        fTime = now;
        return 1;
    }
    return 0;
}

inline long SquareOfLength(const cPoint& d)          { return d.h * d.h + d.v * d.v; }

// 0x0041ebd7 MATCH flags=-3 -r- -O1 -Ov size=417
// Finds the port nearest to a place: its index and its number. guess: the names.
char cGadget::Nearest(const cPoint& at, short* index, short* id)
{
    short best;
    unsigned short i;
    long distance;
    long other;
    cPoint p;
    char found = 0;
    best = -1;
    p = at - fPos;
    for (i = 0; i < fPortCount; i++)
    {
        if (!found)
        {
            best = i;
            distance = SquareOfLength(p - fPorts[i].Where());
            found = 1;
        }
        else
        {
            other = SquareOfLength(p - fPorts[i].Where());
            if (other < distance)
            {
                best = i;
                distance = other;
            }
        }
    }
    *index = best;
    if (best != -1)
        *id = fPorts[best].Number();
    return found;
}

// 0x0041ef27 MATCH flags=-3 -r- -O1 -Ov size=13
long SavedId(const cGadget* gadget)
{
    return (long)gadget | 0xff000000;
}

// 0x0041ef34 OPEN flags=-3 -r- -O1 -Ov size=283
// OPEN: a gap in the gate, not in the source (reddington/GAPS.md). Gate line: DIFFERENT data table referenced at
// 0x0041ef7e: its extent in the object is 264 bytes, which exceeds the cap of 256 bytes
FileSettings::operator GadgetSettings() const
{
    static GadgetSettings settings;
    settings.fUnknown00 = fUnknown00;
    int i;
    for (i = 0; i < 4; i++)
        settings.fUnknown04[i] = fUnknown04[i];
    for (i = 0; i < 4; i++)
        settings.fUnknown08[i] = fUnknown08[i];
    memcpy(settings.fTexts, fTexts, sizeof settings.fTexts);
    return settings;
}

// 0x0041f04f MATCH flags=-3 -r- -O1 -Ov size=314
FileSettings::FileSettings(const GadgetSettings& settings)
{
    int i;
    fUnknown00 = settings.fUnknown00;
    for (i = 0; i < 4; i++)
        fUnknown04[i] = settings.fUnknown04[i];
    for (i = 0; i < 4; i++)
        fUnknown08[i] = settings.fUnknown08[i];
    memcpy(fTexts, settings.fTexts, sizeof fTexts);
}
