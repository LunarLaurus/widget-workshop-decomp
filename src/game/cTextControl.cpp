// cTextControl.cpp: the edit box. The whole module, functions in address order.
#include "cDialogControl.h"

// 0x0041a3ec MATCH flags=-3 -r- -O1 -Ov size=43
cTextControl::cTextControl(HWND window, short id) : cDialogControl(window, id)
{
}

// Copies a string over itself, dropping the first of two carriage returns in a row.
// 0x0041a417 MATCH flags=-3 -r- -O1 -Ov size=55
cTextControl::~cTextControl()
{
}

// 0x0041a44e MATCH flags=-3 -r- -O1 -Ov size=77
void StripReturns(char* text)
{
    char* to = text;
    while (*text)
    {
        if (*text == '\r' && text[1] == '\r')
        {
            text++;
            continue;
        }
        *to = *text;
        text++;
        to++;
    }
    *to = *text;
}

// 0x0041a49b MATCH flags=-3 -r- -O1 -Ov size=105
char* cTextControl::GetText()
{
    SendMessage(fWindow, EM_FMTLINES, TRUE, 0);
    int length = SendMessage(fWindow, WM_GETTEXT, 255, (LPARAM)fText);
    SendMessage(fWindow, EM_FMTLINES, FALSE, 0);
    fText[length] = 0;
    StripReturns(fText);
    return fText;
}

// 0x0041a504 MATCH flags=-3 -r- -O1 -Ov size=23
void cTextControl::SetText(char* text)
{
    SendMessage(fWindow, WM_SETTEXT, 0, (LPARAM)text);
}

// 0x0041a51b MATCH flags=-3 -r- -O1 -Ov size=10
int cTextControl::Type()
{
    return 5;
}
