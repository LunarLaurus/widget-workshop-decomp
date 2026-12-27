// The controls of the dialogs: a thin class over each kind of Windows control. The class names and sizes are the exe's type
// records. guess: every member and function name.
#ifndef CDIALOGCONTROL_H
#define CDIALOGCONTROL_H
#include <windows.h>
#include "cPtrList.h"

class cDialogControl
{
public:
    HWND fWindow;                                   // 0x04
    short fId;                                      // 0x08
    int fData;                                      // 0x0a

    cDialogControl(HWND window, short id);          // 0x00417bbc
    virtual ~cDialogControl();                      // 0 0x00417c18
    virtual char IsEnabled();                       // 1 0x00417c42
    virtual int GetData();                          // 2 0x00417c70
    virtual int Type();                             // 3 0x00417c99
    virtual void Enable();                          // 4 0x00417c52
    virtual void Disable();                         // 5 0x00417bf0
    virtual char Is(short id);                      // 6 0x00417c02

    short Id();                                     // 0x00417c64
    void SetData(int data);                         // 0x00417c7b
    void Focus();                                   // 0x00417c89
};

class cBoolControl : public cDialogControl          // a check box or a radio button
{
public:
    cBoolControl(HWND window, short id);            // 0x00417ca0
    virtual ~cBoolControl();                  // 0 0x00417ccb
    virtual int Type();                             // 3 0x00417d49
    virtual unsigned char GetValue();               // 7 0x00417d02
    virtual void SetValue(unsigned char value);              // 8 0x00417d1b
};

class cButton : public cBoolControl
{
public:
    void (*fAction)(int, int);                      // 0x0e

    cButton(HWND window, short id);                 // 0x00417d54
    virtual ~cButton();                       // 0 0x00417d8c
    virtual int Type();                             // 3 0x00417dee

    void Unknown00417d87();                         // 0x00417d87
    void Press(int a, int b);                       // 0x00417dc3
    void SetAction(void (*action)(int, int));       // 0x00417de0
};

class cIntControl : public cDialogControl           // a combo box
{
public:
    cIntControl(HWND window, short id);             // 0x00419e18
    virtual ~cIntControl();                   // 0 0x00419e43
    virtual int Type();                             // 3 0x00419ec1
    virtual short GetValue();                       // 7 0x00419e7a
    virtual void SetValue(short value);             // 8 0x00419e93
};

class cRadioGroup : public cIntControl
{
public:
    cPtrList fButtons;                              // 0x0e its items are cBoolControl
    char fUnknown18;                                // 0x18
    unsigned short fSelected;                       // 0x19
    char fEnabled;                                  // 0x1b

    cRadioGroup(char unknown);                      // 0x00419ecc
    virtual ~cRadioGroup();                         // 0 0x0041a1af
    virtual char IsEnabled();                       // 1 0x0041a33a
    virtual int GetData();                          // 2 0x0041a3b6
    virtual int Type();                             // 3 0x0041a3df
    virtual void Enable();                          // 4 0x0041a345
    virtual void Disable();                         // 5 0x0041a006
    virtual char Is(short id);                      // 6 0x0041a057
    virtual short GetValue();                       // 7 0x0041a2a2
    virtual void SetValue(short value);             // 8 0x0041a2ae

    void Add(HWND window, short id);                // 0x00419f19
    int Unknown0041a0b2();                          // 0x0041a0b2
    void SelectId(short id);                        // 0x0041a0be
    cBoolControl* Button(short index);              // 0x0041a396
};

class cTextControl : public cDialogControl
{
public:
    char fText[256];                                // 0x0e

    cTextControl(HWND window, short id);            // 0x0041a3ec
    virtual ~cTextControl();                  // 0 0x0041a417
    virtual int Type();                             // 3 0x0041a51b

    char* GetText();                                // 0x0041a49b
    void SetText(char* text);                       // 0x0041a504
};

#endif
