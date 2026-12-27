// cIntControl.cpp: the combo box. The whole module, functions in address order.
#include "cDialogControl.h"

// 0x00419e18 MATCH flags=-3 -r- -O1 -Ov size=43
cIntControl::cIntControl(HWND window, short id) : cDialogControl(window, id)
{
}

// 0x00419e43 MATCH flags=-3 -r- -O1 -Ov size=55
cIntControl::~cIntControl()
{
}

// 0x00419e7a MATCH flags=-3 -r- -O1 -Ov size=25
short cIntControl::GetValue()
{
    return SendMessage(fWindow, CB_GETCURSEL, 0, 0);
}

// 0x00419e93 MATCH flags=-3 -r- -O1 -Ov size=46
void cIntControl::SetValue(short value)
{
    if (GetValue() != value)
        SendMessage(fWindow, CB_SETCURSEL, (unsigned short)value, 0);
}

// 0x00419ec1 MATCH flags=-3 -r- -O1 -Ov size=10
int cIntControl::Type()
{
    return 3;
}
