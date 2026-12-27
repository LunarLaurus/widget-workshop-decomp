// cRadioGroup.cpp: a set of radio buttons used as one control. The whole module, functions in address order.
#include "cDialogControl.h"

// 0x00419ecc MATCH flags=-3 -r- -O1 -Ov size=77
cRadioGroup::cRadioGroup(char unknown) : cIntControl(0, 0)
{
    fUnknown18 = unknown;
    fSelected = -1;
    fEnabled = 1;
}

// 0x00419f19 MATCH flags=-3 -r- -O1 -Ov size=237
void cRadioGroup::Add(HWND window, short id)
{
    cPtrListNode* node;
    cBoolControl* button;
    button = new cBoolControl(window, id);
    node = new cPtrListNode((int)button);
    fn_004115f6(&fButtons, node);
    button->Enable();
    if (fSelected == 0xffff)
    {
        fSelected = 0;
        button->SetValue(1);
    }
    else
        button->SetValue(0);
}

// 0x0041a006 MATCH flags=-3 -r- -O1 -Ov size=81
void cRadioGroup::Disable()
{
    cPtrListNode* node = fn_004117ce(&fButtons);
    while (node)
    {
        cBoolControl* button = (cBoolControl*)fn_004118e5(node);
        button->Disable();
        node = fn_004118d0(node);
    }
    fEnabled = 0;
}

// 0x0041a057 MATCH flags=-3 -r- -O1 -Ov size=91
char cRadioGroup::Is(short id)
{
    cPtrListNode* node = fn_004117ce(&fButtons);
    while (node)
    {
        cBoolControl* button = (cBoolControl*)fn_004118e5(node);
        if (button->Is(id))
            return 1;
        node = fn_004118d0(node);
    }
    return 0;
}

// 0x0041a0b2 MATCH flags=-3 -r- -O1 -Ov size=12
int cRadioGroup::Unknown0041a0b2()
{
    return fUnknown18;
}

// 0x0041a0be MATCH flags=-3 -r- -O1 -Ov size=241
void cRadioGroup::SelectId(short id)
{
    cPtrListNode* node;
    cBoolControl* button;
    short index;
    if (id < 0)
    {
        index = 0;
        node = fn_004117ce(&fButtons);
        while (node)
        {
            button = (cBoolControl*)fn_004118e5(node);
            if (button->GetValue() == 1)
            {
                fSelected = index;
                return;
            }
            node = fn_004118d0(node);
            index++;
        }
    }
    index = 0;
    node = fn_004117ce(&fButtons);
    while (node)
    {
        button = (cBoolControl*)fn_004118e5(node);
        if (button->Is(id))
        {
            button->SetValue(1);
            fSelected = index;
        }
        else
            button->SetValue(0);
        index++;
        node = fn_004118d0(node);
    }
}

// 0x0041a1af MATCH flags=-3 -r- -O1 -Ov size=243
cRadioGroup::~cRadioGroup()
{
    while (!fn_004117ef(&fButtons))
    {
        cPtrListNode* node = fn_004117ce(&fButtons);
        fn_0041172e(&fButtons, node);
        delete (cBoolControl*)fn_004118e5(node);
        delete node;
    }
}

// 0x0041a2a2 MATCH flags=-3 -r- -O1 -Ov size=12
short cRadioGroup::GetValue()
{
    return fSelected;
}

// 0x0041a2ae MATCH flags=-3 -r- -O1 -Ov size=140
void cRadioGroup::SetValue(short value)
{
    if ((short)fSelected != value)
    {
        cPtrListNode* node;
        cBoolControl* button;
        short index = 0;
        node = fn_004117ce(&fButtons);
        while (node)
        {
            button = (cBoolControl*)fn_004118e5(node);
            if (index == value)
                button->SetValue(1);
            else
                button->SetValue(0);
            index++;
            node = fn_004118d0(node);
        }
        fSelected = value;
    }
}

// 0x0041a33a MATCH flags=-3 -r- -O1 -Ov size=11
char cRadioGroup::IsEnabled()
{
    return fEnabled;
}

// 0x0041a345 MATCH flags=-3 -r- -O1 -Ov size=81
void cRadioGroup::Enable()
{
    cPtrListNode* node = fn_004117ce(&fButtons);
    while (node)
    {
        cBoolControl* button = (cBoolControl*)fn_004118e5(node);
        button->Enable();
        node = fn_004118d0(node);
    }
    fEnabled = 1;
}

// 0x0041a396 MATCH flags=-3 -r- -O1 -Ov size=32
cBoolControl* cRadioGroup::Button(short index)
{
    return (cBoolControl*)fn_004118e5(fn_00411802(&fButtons, index));
}

// 0x0041a3b6 MATCH flags=-3 -r- -O1 -Ov size=41
int cRadioGroup::GetData()
{
    cBoolControl* button = Button(fSelected);
    return button->GetData();
}

// 0x0041a3df MATCH flags=-3 -r- -O1 -Ov size=10
int cRadioGroup::Type()
{
    return 8;
}
