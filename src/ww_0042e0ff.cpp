// OPEN: not yet the target's code. DISTANCE order=301 size=165 slots=139 regs_local=1 regs_eval=3 bytes=437
// 0x0042e0ff OPEN flags=-3 -r- size=609
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
// refs: 0x00479b64 attaches a handle to a handle object, 0x00479be9 closes it, 0x00439f8a fills a buffer with a colour, 0x004829b0 the
// library operator new[], 0x00482850 the library operator delete, 0x00484e35 CreateBitmap and 0x00484e05 CreatePatternBrush (import
// thunks); the constructor of a pattern brush made from a solid colour bitmap of the given size

#include "mfcrecords.h"
inline CObject::CObject() {}
inline CObject::~CObject() {}
inline CGdiObject::CGdiObject() { handle = 0; }
inline CGdiObject::~CGdiObject() { DeleteObject(); }
inline CBitmap::CBitmap() {}
inline CBitmap::~CBitmap() {}
inline CBrush::CBrush() {}
inline CBrush::~CBrush() {}
inline int CGdiObject::GetSafeHandle()
{
    if (this == 0)
        return 0;
    return handle;
}
struct Colour {  // GUESS: the three bytes of a colour, in the order the function stores them
    unsigned char r, g, b, pad;
};
extern void fn_00439f8a(Colour colour, int size, char* buffer);
extern void* operator new[](unsigned size);
extern "C" int __stdcall CreateBitmap(int w, int h, unsigned planes, unsigned bits, const void* data);
extern "C" int __stdcall CreatePatternBrush(int bitmap);
inline int makeBitmap(int w, int h, const void* bits)
{
    return CreateBitmap(w, h, 1, 8, bits);
}
struct CDitheredBrush : CBrush {  // name from the type record
    CDitheredBrush(unsigned colour, int w, int h);
};

CDitheredBrush::CDitheredBrush(unsigned colour, int w, int h)
{
    CBitmap bitmap;
    int size = w * h;
    Colour c;
    c.b = (unsigned char)colour;
    c.g = (unsigned char)((unsigned short)colour >> 8);
    c.r = (unsigned char)(colour >> 16);
    char* buffer = (char*)operator new[](size);
    fn_00439f8a(c, size, buffer);
    bitmap.Attach(makeBitmap(w, h, buffer));
    delete buffer;
    Attach(CreatePatternBrush(bitmap.GetSafeHandle()));
}
