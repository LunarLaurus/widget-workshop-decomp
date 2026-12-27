// 0x0043a226 MATCH flags=-3 -r- size=348
// refs: 0x00479b64 attaches a handle to a handle object, 0x00479be9 closes it, 0x00439f8a fills a buffer with a colour, 0x004829b0 the
// library operator new[], 0x00482850 the library operator delete, 0x00484e35 CreateBitmap and 0x00484e05 CreatePatternBrush (import
// thunks); the constructor of a pattern brush made from a solid colour bitmap of the given size

struct HandleBase {  // GUESS: the root of the handle classes
    int info;
    virtual void show();
    ~HandleBase() {}
};
struct HandleMid : HandleBase {
    HandleMid() { info = 0; }
    int close();  // 0x00479be9
    int attach(int handle);  // 0x00479b64 GUESS
    ~HandleMid() { close(); }
};
struct CBitmap : HandleMid {  // GUESS: the local handle object the constructor uses
    virtual void gdi();
    ~CBitmap() {}
    operator int()
    {
        if (this == 0)
            return 0;
        return info;
    }
};
struct BrushBase : HandleMid {  // GUESS: the class between the handle class and the brush
    virtual void brush();
    ~BrushBase() {}
};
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
struct Pattern : BrushBase {  // GUESS
    Pattern(unsigned colour, int w, int h);
    virtual void pattern();
};

Pattern::Pattern(unsigned colour, int w, int h)
{
    CBitmap bitmap;
    int size = w * h;
    Colour c;
    c.b = (unsigned char)colour;
    c.g = (unsigned char)((unsigned short)colour >> 8);
    c.r = (unsigned char)(colour >> 16);
    char* buffer = (char*)operator new[](size);
    fn_00439f8a(c, size, buffer);
    bitmap.attach(makeBitmap(w, h, buffer));
    delete buffer;
    attach(CreatePatternBrush((int)bitmap));
}
