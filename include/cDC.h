// The part of MFC's device context that the gadgets call, and the port that holds one. The places in the virtual table are
// measured from the calls; the names are MFC's and are a guess from what each call is given.
#ifndef CDC_H
#define CDC_H

class CFont;
struct CPen;

struct CPoint                                       // MFC's point: two longs
{
    long x;
    long y;
};

struct RECT
{
    long left;
    long top;
    long right;
    long bottom;
};

struct tagSIZE                                      // Windows' size
{
    long cx;
    long cy;
};

struct CSize : public tagSIZE                       // MFC's size
{
    CSize()                                         { }
    CSize(tagSIZE size)                             { *(tagSIZE*)this = size; }
};

extern "C" int __stdcall GetTextExtentPoint32A(void* dc, const char* text, int count, tagSIZE* size);

class CDC
{
public:
    virtual void Unknown00();
    virtual void Unknown01();
    virtual void Unknown02();
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void Unknown05();
    virtual void Unknown06();
    virtual void Unknown07();
    virtual void Unknown08();
    virtual void Unknown09();
    virtual void Unknown10();
    virtual void Unknown11();
    virtual CFont* SelectObject(CFont* font);                                       // 12
    virtual void Unknown13();
    virtual long SetTextColor(long color);                                          // 14
    virtual void Unknown15();
    virtual void Unknown16();
    virtual void Unknown17();
    virtual void Unknown18();
    virtual void Unknown19();
    virtual void Unknown20();
    virtual void Unknown21();
    virtual void Unknown22();
    virtual void Unknown23();
    virtual void Unknown24();
    virtual int TextOut(int x, int y, const char* text, int count);                 // 25
    virtual void Unknown26();
    virtual void Unknown27();
    virtual int DrawText(const char* text, int count, RECT* box, unsigned int format);  // 28

    void* fOutput;                                  // 0x04 MFC's m_hDC
    void* fAttrib;                                  // 0x08 MFC's m_hAttribDC

    CSize GetTextExtent(const char* text, int count) const
    {
        tagSIZE size;
        GetTextExtentPoint32A(fAttrib, text, count, &size);
        return size;
    }

    int SetBkMode(int mode);                                                        // 0x00478893
    int SetTextAlign(int align);                                                    // 0x004790a9
    CPen* SelectObject(CPen* pen);                                                  // 0x0047869b
    CPoint MoveTo(int x, int y);                                                    // 0x00479001
    int LineTo(int x, int y);                                                       // 0x00479069
};

#pragma pack(push, 1)
class cGraphicPort
{
public:
    char fUnknown000[0x438];
    CDC fDC;                                        // 0x438
};
#pragma pack(pop)


extern char gUnknown4a2714;                         // guess: the fonts of the program, at 0x004a2714
extern CFont* fn_00417915(char* fonts);
extern CFont* fn_0041794d(char* fonts);
extern CFont* fn_00417969(char* fonts);
extern CFont* fn_00417931(char* fonts);

#endif
