// cKey.cpp: the key, which stands for one key of the keyboard. The whole module, functions in address order.
#include <ctype.h>
#include "cKey.h"
#include "cDC.h"

extern void* gUnknown4a26f8;                        // 0x004a26f8 guess: the keyboard
extern char fn_0041507c(void* keyboard, int key);   // whether a key is down
extern int fn_00415208();                           // whether the mouse button is down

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

short cKey::sCount = 0;
cFrameSet* cKey::sFrames;
cPointSet cKey::sPoints;

// 0x00448844 MATCH flags=-3 -r- -O1 -Ov size=182
void cKey::Init()
{
    if (sCount == 0)
    {
        sFrames = new cFrameSet(1010);
        sPoints.Load(1010);
    }
    sCount++;
    fType = 'Key_';
    fBounds = sFrames->Bounds(1);
    fNameId = 1010;
}

// 0x004488fa MATCH flags=-3 -r- -O1 -Ov size=395
cKey::cKey(cPoint p)
{
    Init();
    fPos = p - sFrames->Bounds(1).Center();
    LoadConnections(1010);
    fSettings.fTexts[0][0] = 'A';
    fSettings.fTexts[0][1] = 0;
    Redraw();
}

// 0x00448a85 MATCH flags=-3 -r- -O1 -Ov size=75
cKey::cKey(GadgetFile* file) : cGadget(file)
{
    Init();
    LoadConnections(1010);
    Redraw();
}

// OPEN: the exe keeps the pointer that Bounds() gives in the slot before r ([ebp-4], r at [ebp-0xc]); here r comes first. A named
// pointer and `r.Set(*bounds)` gives the exe's order, but then r has a default constructor call that the exe does not have.
// Gate line: DIFFERENT byte 34 (address 0x00448af2) differs;
// DISTANCE order=0 size=0 slots=10 regs_local=0 regs_eval=0 bytes=9
// 0x00448ad0 OPEN flags=-3 -r- -O1 -Ov size=391
void cKey::DrawLetter(cGraphicPort* port, char letter, cPoint at)
{
    static char sText[] = " ";
    if (isalnum(letter))
    {
        cRect r(*Bounds());
        r.Set(r.left + at.h, r.top + at.v, r.right + at.h, r.bottom + at.v);
        RECT box = ToCRect(r);
        box.right -= 10;
        box.bottom -= 4;
        sText[0] = letter;
        CDC* dc = &port->fDC;
        CFont* oldFont = dc->SelectObject(fSettings.fUnknown04[0] ? fn_00417969(&gUnknown4a2714)
                                                                  : fn_0041794d(&gUnknown4a2714));
        long oldColor = dc->SetTextColor(0);
        int oldMode = dc->SetBkMode(1);
        int oldAlign = dc->SetTextAlign(0);
        dc->DrawText(sText, 1, &box, 0x825);
        dc->SetTextAlign(oldAlign);
        dc->SetBkMode(oldMode);
        dc->SetTextColor(oldColor);
        dc->SelectObject(oldFont);
    }
}

// 0x00448c57 MATCH flags=-3 -r- -O1 -Ov size=336
void cKey::Draw(cGraphicPort* port, cRect* clip)
{
    cRect r;
    r = *clip & (fBounds + fPos);
    if (!r.IsEmpty())
    {
        sFrames->Draw(fState ? 2 : 1, fPos, *clip, port);
        DrawLetter(port, toupper((unsigned char)fSettings.fTexts[0][0]), fPos);
    }
}

// 0x00448da7 MATCH flags=-3 -r- -O1 -Ov size=31
char cKey::IsDown(char letter)
{
    return fn_0041507c(gUnknown4a26f8, toupper(letter));
}

// 0x00448dc6 MATCH flags=-3 -r- -O1 -Ov size=62
void cKey::Unknown05(cPoint at)
{
    if (!fState)
    {
        fState = 1;
        fByMouse = 1;
        Send(0);
        Redraw();
    }
}

// 0x00448e04 MATCH flags=-3 -r- -O1 -Ov size=39
void cKey::Unknown08()
{
    cGadget::Unknown08();
    if (fState)
        Send(0);
}

// 0x00448e2b MATCH flags=-3 -r- -O1 -Ov size=183
void cKey::Update()
{
    if (fState == 1)
    {
        if ((fByMouse && !fn_00415208()) || (!fByMouse && !IsDown(toupper((unsigned char)fSettings.fTexts[0][0]))))
        {
            fState = 0;
            Redraw();
        }
    }
    else if (IsDown(toupper((unsigned char)fSettings.fTexts[0][0])))
    {
        fState = 1;
        fByMouse = 0;
        Send(0);
        Redraw();
    }
}

// 0x00448ee2 MATCH flags=-3 -r- -O1 -Ov size=113
cKey::~cKey()
{
    sCount--;
    if (sCount == 0)
    {
        delete sFrames;
        sFrames = 0;
        sPoints.Unload();
    }
}

// 0x00448f53 MATCH flags=-3 -r- -O1 -Ov size=7 behind=62
unsigned char cKey::HasState(unsigned short output)
{
    return 1;
}
