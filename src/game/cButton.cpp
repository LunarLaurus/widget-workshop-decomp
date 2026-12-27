// cButton.cpp: the push button. Only its cButton functions so far, in address order.
#include "cDialogControl.h"

// 0x00417d54 MATCH flags=-3 -r- -O1 -Ov size=51
cButton::cButton(HWND window, short id) : cBoolControl(window, id)
{
    fAction = 0;
}

// 0x00417d87 MATCH flags=-3 -r- -O1 -Ov size=5
void cButton::Unknown00417d87()
{
}

// 0x00417d8c MATCH flags=-3 -r- -O1 -Ov size=55
cButton::~cButton()
{
}

// 0x00417dc3 MATCH flags=-3 -r- -O1 -Ov size=29
void cButton::Press(int a, int b)
{
    if (fAction)
        fAction(a, b);
}

// 0x00417de0 MATCH flags=-3 -r- -O1 -Ov size=14
void cButton::SetAction(void (*action)(int, int))
{
    fAction = action;
}

// 0x00417dee MATCH flags=-3 -r- -O1 -Ov size=10
int cButton::Type()
{
    return 2;
}
