// cGadget: the base of every gadget. Class name, base classes and size (407) are facts: type record at 0x0045d26b.
// Virtual functions in the order of the table at 0x00491e58; the number before the address is the place in the table.
// guess: every field name and method name. A field or method called Unknown... stands at the offset or place in its name.
#ifndef CGADGET_H
#define CGADGET_H
#include "cFrameSet.h"

struct GadgetFile;                                  // guess: a gadget as it stands in a saved file

struct GadgetSettings                               // guess: what the user can set. 264 bytes, copied as one block at 0x0041d282
{
    long fUnknown00;                                // 0x000
    unsigned char fUnknown04[4];                    // 0x004
    long fUnknown08[4];                             // 0x008
    char fTexts[4][60];                             // 0x018
};

class cGadgetPort;

class cGadget
{
public:                                             // 0x000 is the pointer to the virtual table
    long fType;                                     // 0x004 four letters, 'Addr'
    long fId;                                       // 0x008
    char fUnknown00c;                               // 0x00c
    char fUnknown00d;                               // 0x00d
    cGadgetPort* fPorts;                            // 0x00e
    unsigned short fPortCount;                      // 0x012
    cPoint fPos;                                    // 0x014
    cRect fBounds;                                  // 0x018
    cRect fUnknown020;                              // 0x020
    short fNameId;                                  // 0x028
    char fSent;                                     // 0x02a
    void (*fUnknown02b)(void* dialog, cGadget* gadget);        // 0x02b guess: the usual settings dialog
    void (*fDialog)(void* dialog);                  // 0x02f guess: opens the settings of the gadget
    unsigned char fUnknown033;                               // 0x033
    char fUnknown034;                               // 0x034
    GadgetSettings fSettings;                       // 0x035
    char fUnknown13d;                               // 0x13d
    unsigned char fState;                           // 0x13e
    char fUnknown13f;                               // 0x13f
    char fError;                                    // 0x140
    unsigned char fFrame;                           // 0x141
    long fUnknown142;                               // 0x142
    double fNumber;                                 // 0x146
    char* fText;                                    // 0x14e
    unsigned long fTime;                                // 0x152
    double fLastInputs[8];                          // 0x156
    char fUnknown196;                               // 0x196

    cGadget();                                      // 0x0041d076
    cGadget(GadgetFile* file);                      // 0x0041d166

    virtual ~cGadget();                             //  0 0x0041d2bd
    virtual void Draw(cGraphicPort* port, cRect* clip) = 0;     //  1 pure
    virtual void Unknown02(cRect* clip, cGraphicPort* port);    //  2 0x0041d4b5
    virtual void Redraw();                          //  3 0x0041e359
    virtual void DrawError(cRect* clip, cGraphicPort* port);    //  4 0x0041ed9d
    virtual void Unknown05(cPoint at);                                  //  5 0x0041db67
    virtual char Contains(cPoint p);                //  6 0x0041dac5
    virtual void Reset();                           //  7 0x0041cef4
    virtual void Unknown08();                       //  8 0x0041e50a
    virtual unsigned char HasState(unsigned short output);            //  9 0x0041db1d
    virtual char State(unsigned short output);                           // 10 0x0041db24
    virtual char HasNumber(unsigned short output);                       // 11 0x0041db32
    virtual double Number(unsigned short output);                        // 12 0x0041db39
    virtual char HasText(unsigned short output);                         // 13 0x0041db47
    virtual char* Text(unsigned short output);                           // 14 0x0041db4e
    virtual long FileSize();                        // 15 0x0041d4ab
    virtual long Unknown16(void* p);                // 16 0x0041d396 returns the size of what it wrote
    virtual void Update();                          // 17 0x0041db18
    virtual void Unknown18(void* p);                // 18 0x0041ea4d
    virtual void Unknown19(void* p);                // 19 0x0041ea2e
    virtual void Unknown20(int unknown);            // 20 0x0041eb73

    void Init();                                    // 0x0041cf8a
    cGadgetPort* Port(unsigned short n);            // 0x0041cf6a guess: the names from here on
    short PortCount();                              // 0x0041cf7e
    void SetPort(long value, unsigned short n);     // 0x0041e12c
    void ClearPort(unsigned short n);               // 0x0041e14c
    cPoint PortPosition(unsigned short n);          // 0x0041e167
    void MoveBy(const cPoint& by);                  // 0x0041e1d3
    void MoveAndRedraw(const cPoint& by);           // 0x0041e21c
    char ReadState(int n);                          // 0x0041e79c
    long Type();                                    // 0x0041e824
    short NameId();                                 // 0x0041e82f
    char Sent();                                    // 0x0041e83b
    cPoint& Position();                             // 0x0041e846
    void (*UsualDialog())(void*, cGadget*);         // 0x0041eb68
    char Get00c();                                  // 0x0041ed78
    void Set00c(char value);                        // 0x0041ed83
    void DrawAt(cGraphicPort* port, cPoint at, char wires);     // 0x0041e3f5 guess: the names
    char Nearest(const cPoint& at, short* index, short* id);    // 0x0041ebd7
    char NearestFree(const cPoint& at, short* index);           // 0x0041ddb5
    long Id();                                      // 0x0041db5c
    cRect* Bounds();                                // 0x0041e4bd
    void ReadInputs();                              // 0x0041e4c8
    void ClearSent(int n);                          // 0x0041e697
    void LoadConnections(short resourceId);         // 0x0041db6c
    double Input(int n);                            // 0x0041e56e
    char InputDiffers(int n);                       // 0x0041e62a
    char Send(int n);                               // 0x0041e6cf
    char TakeInput(int n);                          // 0x0041e713
    char TimeOver(unsigned long ticks);             // 0x0041e762
};

#endif
