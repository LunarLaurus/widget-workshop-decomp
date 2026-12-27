// cGadget.cpp: the base of every gadget. NOT COMPLETE: some functions still stand in ww_ files or are not written.
// guess: every name that is not a class with a type record.
#include "cGadget.h"
#include "cGadgetPort.h"
#include "cGadgetFile.h"
#include <string.h>

class cUnknown4a2848;                               // guess: the open worksheet; the class is not identified
extern cUnknown4a2848* gUnknown4a2848;              // 0x004a2848
unsigned long Ticks(cUnknown4a2848* p);             // 0x00424a89
void fn_004236ed(cUnknown4a2848* p, const cRect& r);    // adds a rectangle to what has to be drawn again
struct cResource                                    // guess: three words that name a loaded resource
{
    long a, b, c;
};
void fn_0041082a(cResource* r, int type, short id, int unknown);     // finds a resource
char* fn_004109a9(cResource* r);                                     // locks it
void fn_00411e4b(cRect* out, unsigned short resourceId);             // the pair of points stored in a resource
cRect* fn_0042319b(cUnknown4a2848* p);
void fn_00425316(cUnknown4a2848* p);
void fn_004246be(cUnknown4a2848* p, cGadget* gadget);
void fn_0043b780(cGadget* gadget);
char fn_0043ae7c(cGadget* gadget);
char fn_0043c1e8(cGadget* gadget);
char fn_0043b7ab(cGadget* gadget);
char fn_0043adec(cGadget* gadget);
double fn_0043c13c(cGadget* gadget);
int fn_0043aef3(cGadget* gadget);
char fn_0041e851(void* dialog, cGadget* gadget);
void fn_0041eb78(void* dialog, cGadget* gadget);

void fn_0041c2ec(void* dialog, unsigned short item, short value);     // the helpers that fill a settings dialog
void fn_0041c91e(void* dialog, unsigned short item, short value);
void fn_0041c0d4(void* dialog, unsigned short item, char value);
void fn_0041c728(void* dialog, unsigned short item, const char* value);
void fn_0041ca72(void* dialog, unsigned short item, void (*action)(void* dialog));
void fn_0041c660(void* dialog);
char fn_0041c344(void* dialog, unsigned short item);                    // the helpers that read it back
unsigned short fn_0041c976(void* dialog, unsigned short item);
char fn_0041c4c7(void* dialog, unsigned short item);
char* fn_0041c7d1(void* dialog, unsigned short item);

extern cFrameSet* g_004a2694;                       // the pictures of the error sign
extern int g_00491df4;                              // how many gadgets use the pictures
extern cFrameSet* g_004a273c;                       // the pictures every gadget shares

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

// 0x0041cf6a MATCH flags=-3 -r- -O1 -Ov size=20
cGadgetPort* cGadget::Port(unsigned short n)
{
    return fPorts + n;
}

// 0x0041cf7e MATCH flags=-3 -r- -O1 -Ov size=12
short cGadget::PortCount()
{
    return fPortCount;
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

// 0x0041db6c MATCH flags=-3 -r- -O1 -Ov size=145
void cGadget::LoadConnections(short resourceId)
{
    cResource r;
    char* data;
    int size;
    unsigned i;
    fn_0041082a(&r, 0x3f6, resourceId, 0);
    data = fn_004109a9(&r);
    fPortCount = *(unsigned short*)data;
    data += 2;
    size = fPortCount * 10;
    fPorts = (cGadgetPort*)new char[size];
    for (i = 0; i < fPortCount; i++)
        data += fPorts[i].Load(data);
}

inline long SquareOfLength(const cPoint& d)          { return d.h * d.h + d.v * d.v; }

// 0x0041ddb5 MATCH flags=-3 -r- -O1 -Ov size=443
// Finds the output port with no wire that is nearest to a place. guess: the names.
char cGadget::NearestFree(const cPoint& at, short* index)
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
        if (!fPorts[i].IsConnected() && !fPorts[i].Number())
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
    }
    *index = best;
    return found;
}

// 0x0041e12c MATCH flags=-3 -r- -O1 -Ov size=32
void cGadget::SetPort(long value, unsigned short n)
{
    fPorts[n].Set(value);
}

// 0x0041e14c MATCH flags=-3 -r- -O1 -Ov size=27
void cGadget::ClearPort(unsigned short n)
{
    fPorts[n].Clear();
}

// 0x0041e167 MATCH flags=-3 -r- -O1 -Ov size=108
cPoint cGadget::PortPosition(unsigned short n)
{
    return fPorts[n].Where() + fPos;
}

// 0x0041e1d3 MATCH flags=-3 -r- -O1 -Ov size=73
void cGadget::MoveBy(const cPoint& by)
{
    fPos += by;
}

// 0x0041e21c MATCH flags=-3 -r- -O1 -Ov size=317
void cGadget::MoveAndRedraw(const cPoint& by)
{
    unsigned short i;
    cRect r;
    cPoint d;
    d = by;
    r.Set(*fn_0042319b(gUnknown4a2848));
    Redraw();
    for (i = 0; i < fPortCount; i++)
    {
        if (fPorts[i].IsConnected())
            fn_0043b780(fPorts[i].Source());
    }
    fPos += d;
    Redraw();
    for (i = 0; i < fPortCount; i++)
    {
        if (fPorts[i].IsConnected())
            fn_0043b780(fPorts[i].Source());
    }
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

// 0x0041e56e MATCH flags=-3 -r- -O1 -Ov size=188
double cGadget::Input(int n)
{
    cGadget* source = fPorts[n].Source();
    if (source == 0)
        return 0.0;
    if (fn_0043ae7c(source))
        return fn_0043aef3(source) == 0 ? 0.0 : 1.0;
    if (fn_0043c1e8(source))
        return fn_0043c13c(source);
    if (fn_0043b7ab(source))
        return fn_0043adec(source) ? 1.0 : 0.0;
    return -1.0;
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


// 0x0041e79c MATCH flags=-3 -r- -O1 -Ov size=136
char cGadget::ReadState(int n)
{
    cGadget* source = fPorts[n].Source();
    if (source)
    {
        fState = fn_0043adec(source);
        fNumber = fn_0043c13c(source);
        fText = (char*)fn_0043aef3(source);
        return 1;
    }
    fState = 0;
    fNumber = 0;
    fText = 0;
    return 0;
}

// 0x0041e824 MATCH flags=-3 -r- -O1 -Ov size=11
long cGadget::Type()
{
    return fType;
}

// 0x0041e82f MATCH flags=-3 -r- -O1 -Ov size=12
short cGadget::NameId()
{
    return fNameId;
}

// 0x0041e83b MATCH flags=-3 -r- -O1 -Ov size=11
char cGadget::Sent()
{
    return fSent;
}

// 0x0041e846 MATCH flags=-3 -r- -O1 -Ov size=11
cPoint& cGadget::Position()
{
    return fPos;
}

// 0x0041e851 MATCH flags=-3 -r- -O1 -Ov size=477
// Reads the settings back out of the dialog. Returns whether anything changed.
char fn_0041e851(void* dialog, cGadget* gadget)
{
    short i;
    char changed = 0;
    for (i = 0; i < 4; i++)
    {
        unsigned char mark = fn_0041c344(dialog, i);
        if (mark != gadget->fSettings.fUnknown04[i])
        {
            changed = 1;
            gadget->fSettings.fUnknown04[i] = mark;
        }
    }
    for (i = 0; i < 4; i++)
    {
        long number = fn_0041c976(dialog, i);
        if (gadget->fSettings.fUnknown08[i] != number)
        {
            changed = 1;
            gadget->fSettings.fUnknown08[i] = number;
        }
    }
    long bits = 0;
    for (i = 0; i < 32; i++)
    {
        if (fn_0041c4c7(dialog, i))
            bits |= 1L << i;
    }
    if (gadget->fSettings.fUnknown00 != bits)
    {
        changed = 1;
        gadget->fSettings.fUnknown00 = bits;
    }
    if (gadget->fUnknown034)
    {
        char* text = fn_0041c7d1(dialog, 0);
        int size = sizeof gadget->fSettings.fTexts;
        if (text && strncmp(text, gadget->fSettings.fTexts[0], size - 1))
        {
            changed = 1;
            strncpy(gadget->fSettings.fTexts[0], text, size);
            gadget->fSettings.fTexts[0][size - 1] = 0;
        }
    }
    else
    {
        for (i = 0; i < 4; i++)
        {
            char* text = fn_0041c7d1(dialog, i);
            if (text && strncmp(text, gadget->fSettings.fTexts[i], 59))
            {
                changed = 1;
                strncpy(gadget->fSettings.fTexts[i], text, 60);
                gadget->fSettings.fTexts[i][59] = 0;
            }
        }
    }
    return changed;
}

// 0x0041ea2e MATCH flags=-3 -r- -O1 -Ov size=31
void cGadget::Unknown19(void* p)
{
    fn_0041e851(p, this);
    fn_00425316(gUnknown4a2848);
}

// 0x0041ea4d MATCH flags=-3 -r- -O1 -Ov size=283
void cGadget::Unknown18(void* p)
{
    short i;
    for (i = 0; i < 4; i++)
        fn_0041c2ec(p, i, fSettings.fUnknown04[i]);
    for (i = 0; i < 4; i++)
        fn_0041c91e(p, i, fSettings.fUnknown08[i]);
    for (i = 0; i < 32; i++)
        fn_0041c0d4(p, i, (fSettings.fUnknown00 & (1L << i)) ? 1 : 0);
    if (fUnknown034)
        fn_0041c728(p, 0, fSettings.fTexts[0]);
    else
    {
        for (i = 0; i < 4; i++)
            fn_0041c728(p, i, fSettings.fTexts[i]);
    }
    if (fDialog)
        fn_0041ca72(p, fUnknown033, fDialog);
}

// 0x0041eb68 MATCH flags=-3 -r- -O1 -Ov size=11
void (*cGadget::UsualDialog())(void*, cGadget*)
{
    return fUnknown02b;
}

// 0x0041eb73 MATCH flags=-3 -r- -O1 -Ov size=5
void cGadget::Unknown20(int unknown)
{
}

// 0x0041eb78 MATCH flags=-3 -r- -O1 -Ov size=95
void fn_0041eb78(void* dialog, cGadget* gadget)
{
    GadgetSettings was = gadget->fSettings;
    fn_0041e851(dialog, gadget);
    gadget->Unknown20((int)dialog);
    fn_0041c660(dialog);
    gadget->fSettings = was;
}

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

// 0x0041ed78 MATCH flags=-3 -r- -O1 -Ov size=11
char cGadget::Get00c()
{
    return fUnknown00c;
}

// 0x0041ed83 MATCH flags=-3 -r- -O1 -Ov size=26
void cGadget::Set00c(char value)
{
    fUnknown00c = value;
    Redraw();
}

inline short ShortWidth(const Rect& r)     { return r.right - r.left; }    // as on the Macintosh: 16 bits
inline short ShortHeight(const Rect& r)    { return r.bottom - r.top; }

// 0x0041ed9d MATCH flags=-3 -r- -O1 -Ov size=394
void cGadget::DrawError(cRect* clip, cGraphicPort* port)
{
    int width = ShortWidth(fBounds);
    int height = ShortHeight(fBounds);
    cRect picture = g_004a2694->Bounds(1);
    int pictureWidth = ShortWidth(picture);
    int pictureHeight = ShortHeight(picture);
    int frame = 1;
    if (pictureWidth > width || pictureHeight > height)
    {
        picture = g_004a2694->Bounds(2);
        pictureWidth = ShortWidth(picture);
        pictureHeight = ShortHeight(picture);
        frame = 2;
    }
    g_004a2694->Draw(frame, fPos + cPoint(width - pictureWidth, height - pictureHeight) / 2, *clip, port);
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
