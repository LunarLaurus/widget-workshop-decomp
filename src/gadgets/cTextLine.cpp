// cTextLine.cpp: the text line.
#include <math.h>
#include <string.h>
#include "cTextLine.h"
#include "cDC.h"

extern unsigned short gUnknown493dde;
extern char gUnknown4a2714;
extern "C" int __stdcall sndPlaySoundA(const char* name, unsigned int flags);
struct CRect : public RECT                          // as MFC's
{
    CRect(int l, int t, int r, int b)
    {
        left = l;
        top = t;
        right = r;
        bottom = b;
    }
};
inline CRect ToCRect(cRect r)                       { return CRect(r.left, r.top, r.right, r.bottom); }
extern void fn_0041c728(void* dialog, short n, char* text);

short cTextLine::sCount = 0;
cFrameSet* cTextLine::sFrames;

// 0x0045b6e0 MATCH flags=-3 -r- -O1 -Ov size=42
void fn_0045b6e0(void* dialog)
{
    long n;
    for (n = 0; n < 4; n++)
        fn_0041c728(dialog, n, "");
}

// cTextLine::Init at 45b70a: the same code as here, but the gate masks the address of fn_0045b6e0 in the module's own code
// (reddington/GAPS.md). Its match is src/ww_0045b70a.cpp.
void cTextLine::Init()
{
    if (sCount == 0)
        sFrames = new cFrameSet(1046);
    sCount++;
    LoadConnections(1046);
    fType = 'TxLn';
    fBounds = sFrames->Bounds(1);
    fSent = 1;
    fNameId = 2028;
    fDialog = fn_0045b6e0;
    fUnknown033 = 2;
}

// 0x0045b7d6 MATCH flags=-3 -r- -O1 -Ov size=463
cTextLine::cTextLine(cPoint p)
{
    Init();
    fPos = p - sFrames->Bounds(1).Center();
    fUnknown197 = 0xffff;
    strcpy(fSettings.fTexts[0], "Message One");
    strcpy(fSettings.fTexts[1], "Message Two");
    strcpy(fSettings.fTexts[2], "Message Three");
    strcpy(fSettings.fTexts[3], "Message Four");
    Redraw();
}

// 0x0045b9a5 MATCH flags=-3 -r- -O1 -Ov size=71
cTextLine::cTextLine(GadgetFile* file) : cGadget(file)
{
    fUnknown197 = 0xffff;
    Init();
    Redraw();
}

// OPEN: the exe keeps the pointer that Bounds() gives in the slot before r; here r comes first, as at 0x00448a85's
// neighbour in cKey.cpp. A named pointer gives 6 more bytes. DISTANCE order=0 size=0 slots=10 regs_local=0 regs_eval=0 bytes=11
// 0x0045b9ec OPEN flags=-3 -r- -O1 -Ov size=431
void cTextLine::DrawText(cGraphicPort* port, cRect* clip, cPoint at)
{
    char text[35];
    strncpy(text, fSettings.fTexts[fUnknown142], 34);
    text[34] = 0;
    if (gUnknown493dde == 0 && text[0] == '@' && (short)fUnknown197 != fUnknown142)
    {
        sndPlaySoundA(text + 1, 5);
        fUnknown197 = fUnknown142;
    }
    CDC* dc = &port->fDC;
    long oldColor = dc->SetTextColor(0xff00);
    int oldMode = dc->SetBkMode(1);
    CFont* oldFont = dc->SelectObject(fn_0041794d(&gUnknown4a2714));
    cRect r(*Bounds());
    r.Set(r.left + at.h, r.top + at.v, r.right + at.h, r.bottom + at.v);
    RECT box = ToCRect(r);
    box.left += 17;
    box.right -= 6;
    dc->DrawText(text, strlen(text), &box, 0x825);
    dc->SelectObject(oldFont);
    dc->SetBkMode(oldMode);
    dc->SetTextColor(oldColor);
}

// 0x0045bb9b MATCH flags=-3 -r- -O1 -Ov size=342
void cTextLine::Draw(cGraphicPort* port, cRect* clip)
{
    cRect r;
    r = *clip & (fBounds + fPos);
    if (!r.IsEmpty())
    {
        sFrames->Draw(1, fPos, *clip, port);
        if (gUnknown493dde == 0 && fUnknown142 >= 0 && fUnknown142 < 4)
            DrawText(port, clip, fPos);
    }
}

// 0x0045bcf1 MATCH flags=-3 -r- -O1 -Ov size=102
cTextLine::~cTextLine()
{
    sCount--;
    if (sCount == 0)
    {
        delete sFrames;
        sFrames = 0;
    }
}

// 0x0045bd57 MATCH flags=-3 -r- -O1 -Ov size=27
void cTextLine::Unknown08()
{
    cGadget::Unknown08();
    fUnknown142 = -1;
}

// 0x0045bd72 MATCH flags=-3 -r- -O1 -Ov size=83
void cTextLine::Update()
{
    long n = floor(Input(0));
    n--;
    if (n != fUnknown142)
    {
        fUnknown142 = n;
        Redraw();
    }
}
