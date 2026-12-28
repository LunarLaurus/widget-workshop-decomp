// cTextBox.cpp: the text box. The whole module, functions in address order.
#include <string.h>
#include "cTextBox.h"
#include "cDC.h"

extern unsigned short gUnknown493dde;
extern void fn_0041c728(void* dialog, int unknown, char* text);

short cTextBox::sCount = 0;
cFrameSet* cTextBox::sFrames;

// guess: a trace that the release build leaves out. Its text stays in the data of the program.
inline void Trace(const char*) {}

// 0x0045a7e8 MATCH flags=-3 -r- -O1 -Ov size=25
void fn_0045a7e8(void* dialog)
{
    Point unused;           // guess: the exe keeps a slot of 4 bytes that nothing reads
    fn_0041c728(dialog, 0, "");
}

// 0x0045a801 MATCH flags=-3 -r- -O1 -Ov size=211
// OPEN: the kit's gate never checks the address of another function of this file (reddington/GAPS.md). Gate line:
// DIFFERENT 4 masked bytes exceed the limit of 0; the first masked is the fixup at address 0x0045a8bc into the module's
// segment _TEXT; DISTANCE order=0 size=0 slots=0 regs_local=0 regs_eval=0 bytes=0
void cTextBox::Init()
{
    if (sCount == 0)
        sFrames = new cFrameSet(1047);
    sCount++;
    LoadConnections(1047);
    fType = 'TxBx';
    fBounds = sFrames->Bounds(1);
    fSent = 1;
    fNameId = 2027;
    fUnknown034 = 1;
    fDialog = fn_0045a7e8;
    fUnknown033 = 2;
}

// 0x0045a8d4 MATCH flags=-3 -r- -O1 -Ov size=385
cTextBox::cTextBox(cPoint p)
{
    Init();
    strcpy(fSettings.fTexts[0],
           "You can enter up to\r\nfour lines of static text\r\nto be displayed\r\non this Billboard.");
    fPos = p - sFrames->Bounds(1).Center();
    Redraw();
}

// The text goes to the file with its line breaks made into two blanks, and the places of the first four of them.
// 0x0045aa55 MATCH flags=-3 -r- -O1 -Ov size=179
void fn_0045aa55(GadgetSettings* settings)
{
    unsigned char* text = (unsigned char*)settings->fTexts[0];
    unsigned short limit = 0xf0;
    settings->fUnknown08[0] = 0x2611500;
    unsigned short i = 0;
    unsigned short count = 0;
    for (; i + 1 < limit; i++, text++)
    {
        if (text[0] == '\r' && text[1] == '\n')
        {
            if (count < 4)
            {
                settings->fUnknown04[count] = i;
                count++;
            }
            text[0] = ' ';
            text[1] = ' ';
        }
    }
    for (unsigned short j = count; j < 4; j++)
        settings->fUnknown04[j] = 0xff;
    Trace("Tbox:CRLF hidden\n");
}

// 0x0045ab08 MATCH flags=-3 -r- -O1 -Ov size=147
void fn_0045ab08(GadgetSettings* settings)
{
    unsigned char* text = (unsigned char*)settings->fTexts[0];
    unsigned short limit = 0xf0;
    if (settings->fUnknown08[0] == 0x2611500)
    {
        settings->fUnknown08[0] = 0;
        for (unsigned short i = 0; i < 4; i++)
        {
            unsigned short at = settings->fUnknown04[i];
            if (at < limit - 1 && text[at] == ' ' && text[at + 1] == ' ')
            {
                text[at] = '\r';
                text[at + 1] = '\n';
            }
        }
        Trace("Tbox:CRLF shown\n");
    }
}

// 0x0045ab9b MATCH flags=-3 -r- -O1 -Ov size=72
cTextBox::cTextBox(GadgetFile* file) : cGadget(file)
{
    Init();
    fn_0045ab08(&fSettings);
    Redraw();
}

// 0x0045abe3 MATCH flags=-3 -r- -O1 -Ov size=242
void cTextBox::DrawText(cGraphicPort* port, cRect* clip, cPoint at)
{
    fn_0045ab08(&fSettings);
    CDC* dc = &port->fDC;
    int y = at.h;
    int x = at.v;
    RECT box;
    box.top = x + 8;
    box.left = y + 15;
    box.bottom = x + 80;
    box.right = y + 178;
    long oldColor = dc->SetTextColor(0);
    int oldMode = dc->SetBkMode(1);
    CFont* oldFont = dc->SelectObject(fn_00417931(&gUnknown4a2714));
    dc->DrawText(fSettings.fTexts[0], strlen(fSettings.fTexts[0]), &box, 0x811);
    dc->SelectObject(oldFont);
    dc->SetBkMode(oldMode);
    dc->SetTextColor(oldColor);
}

// 0x0045acd5 MATCH flags=-3 -r- -O1 -Ov size=326
void cTextBox::Draw(cGraphicPort* port, cRect* clip)
{
    cRect r;
    r = *clip & (fBounds + fPos);
    if (!r.IsEmpty())
    {
        sFrames->Draw(1, fPos, *clip, port);
        if (gUnknown493dde == 0 && fState)
            DrawText(port, clip, fPos);
    }
}

// 0x0045ae1b MATCH flags=-3 -r- -O1 -Ov size=102
cTextBox::~cTextBox()
{
    sCount--;
    if (sCount == 0)
    {
        delete sFrames;
        sFrames = 0;
    }
}

// 0x0045ae81 MATCH flags=-3 -r- -O1 -Ov size=84
void cTextBox::Update()
{
    int on = Input(0) != 0;
    if (fState != on)
    {
        fState = on;
        Redraw();
    }
}

// 0x0045aed5 MATCH flags=-3 -r- -O1 -Ov size=53
long cTextBox::Unknown16(void* p)
{
    fn_0045aa55(&fSettings);
    long size = cGadget::Unknown16(p);
    fn_0045ab08(&fSettings);
    return size;
}

// 0x0045af0a MATCH flags=-3 -r- -O1 -Ov size=19
void cTextBox::Unknown18(void* dialog)
{
    cGadget::Unknown18(dialog);
}
