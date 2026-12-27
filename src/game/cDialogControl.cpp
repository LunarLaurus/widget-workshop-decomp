// cDialogControl.cpp: the dialog control and the check box. The whole module, functions in address order.
#include "cDialogControl.h"

// 0x00417bbc MATCH flags=-3 -r- -O1 -Ov size=52
cDialogControl::cDialogControl(HWND window, short id)
{
    fWindow = window;
    fId = id;
    fData = 0;
}

// 0x00417bf0 MATCH flags=-3 -r- -O1 -Ov size=18
void cDialogControl::Disable()
{
    EnableWindow(fWindow, FALSE);
}

// 0x00417c02 MATCH flags=-3 -r- -O1 -Ov size=22
char cDialogControl::Is(short id)
{
    return id == fId;
}

// 0x00417c18 MATCH flags=-3 -r- -O1 -Ov size=42
cDialogControl::~cDialogControl()
{
}

// 0x00417c42 MATCH flags=-3 -r- -O1 -Ov size=16
char cDialogControl::IsEnabled()
{
    return IsWindowEnabled(fWindow);
}

// 0x00417c52 MATCH flags=-3 -r- -O1 -Ov size=18
void cDialogControl::Enable()
{
    EnableWindow(fWindow, TRUE);
}

// 0x00417c64 MATCH flags=-3 -r- -O1 -Ov size=12
short cDialogControl::Id()
{
    return fId;
}

// 0x00417c70 MATCH flags=-3 -r- -O1 -Ov size=11
int cDialogControl::GetData()
{
    return fData;
}

// 0x00417c7b MATCH flags=-3 -r- -O1 -Ov size=14
void cDialogControl::SetData(int data)
{
    fData = data;
}

// 0x00417c89 MATCH flags=-3 -r- -O1 -Ov size=16
void cDialogControl::Focus()
{
    SetFocus(fWindow);
}

// 0x00417c99 MATCH flags=-3 -r- -O1 -Ov size=7
int cDialogControl::Type()
{
    return 0;
}

// 0x00417ca0 MATCH flags=-3 -r- -O1 -Ov size=43
cBoolControl::cBoolControl(HWND window, short id) : cDialogControl(window, id)
{
}

// 0x00417ccb MATCH flags=-3 -r- -O1 -Ov size=55
cBoolControl::~cBoolControl()
{
}

// 0x00417d02 MATCH flags=-3 -r- -O1 -Ov size=25
unsigned char cBoolControl::GetValue()
{
    return SendMessage(fWindow, BM_GETCHECK, 0, 0);
}

// 0x00417d1b MATCH flags=-3 -r- -O1 -Ov size=46
void cBoolControl::SetValue(unsigned char value)
{
    if (GetValue() != value)
        SendMessage(fWindow, BM_SETCHECK, value, 0);
}

// 0x00417d49 MATCH flags=-3 -r- -O1 -Ov size=10
int cBoolControl::Type()
{
    return 1;
}
