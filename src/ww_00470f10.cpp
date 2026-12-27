// 0x00470f10 MATCH flags=-3 -r- size=516
// refs: 0x004799de constructor and 0x00479a30 destructor of a device-context wrapper, 0x00484f73 and 0x00484c2b imports,
// 0x004719bc a member, slot 15 of the wrapper's virtual table
struct Raw {  // GUESS: two 32-bit coordinates
    int x;
    int y;
};
struct Pt {  // GUESS: the same pair as a class, built from a Raw
    int x;
    int y;
    Pt() {}
    Pt(Raw r) { x = r.x; y = r.y; }
};
extern "C" int __stdcall fn_00484f73(int hdc, Pt* p, int n);  // GUESS: LPtoDP
extern "C" int __stdcall fn_00484c2b(int hwnd, int a, int b);  // GUESS: InvalidateRect
struct Wnd;
struct Handle {  // GUESS: the base class that holds a handle
    virtual ~Handle();
    virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6();
    virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12();
    virtual void s13(); virtual void s14();
    virtual void s15(int v);
    int f4;
};
struct CWindowDC : Handle {  // GUESS: a device-context wrapper
    int hdc;
    int fc;
    int f10;
    CWindowDC(Wnd* w);
    ~CWindowDC();
    void toDevice(Pt* p, int n) { fn_00484f73(hdc, p, n); }
};
struct Obj {  // GUESS
    char pad_00[0x1c];
    int f1c;
    char pad_20[0x14];
    int f34;
    Pt f38;
    Pt f40;
    Pt f48;
    Pt f50;
    void fn_004719bc();  // GUESS
    void fn_00470f10(int v, Raw a, Raw* b, Raw* c);
};
void Obj::fn_00470f10(int v, Raw a, Raw* b, Raw* c)  // GUESS
{
    int old;
    old = f34;
    f34 = v;
    f38 = Pt(a);
    {
        CWindowDC dc(0);
        (&dc)->s15(f34);
        f40 = f38;
        dc.toDevice(&f40, 1);
        f48 = Pt(*b);
        dc.toDevice(&f48, 1);
        f50 = Pt(*c);
        dc.toDevice(&f50, 1);
        if (f40.y < 0)
            f40.y = -f40.y;
        if (f48.y < 0)
            f48.y = -f48.y;
        if (f50.y < 0)
            f50.y = -f50.y;
    }
    if (f48.x == 0)
        f48.x = f40.x / 10;
    if (f48.y == 0)
        f48.y = f40.y / 10;
    if (f50.x == 0)
        f50.x = f48.x / 10;
    if (f50.y == 0)
        f50.y = f48.y / 10;
    if (f1c) {
        fn_004719bc();
        if (old != f34)
            fn_00484c2b(f1c, 0, 1);
    }
}
