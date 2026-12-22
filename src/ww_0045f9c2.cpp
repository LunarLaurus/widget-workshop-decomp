// 0x0045f9c2 MATCH flags=-3 -r- size=121
// refs: 0x0046bfd4 constructor and 0x0046c070 destructor of a 12-byte helper object, 0x0047b794 fills it from a, g_004a3624 an
// object with a virtual function in slot 27
struct CString {  // name from the target's exception table (CString); layout GUESS
    int first, second, third;  // GUESS
    CString();                  // 0x0046bfd4
    ~CString();                 // 0x0046c070
};
extern int fn_0047b794(CString*, int);
struct Host {  // GUESS: slots 0 to 26 are placeholders for the virtual functions before slot 27
    virtual void s0();  virtual void s1();  virtual void s2();  virtual void s3();  virtual void s4();  virtual void s5();
    virtual void s6();  virtual void s7();  virtual void s8();  virtual void s9();  virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17();
    virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(); virtual void s25(); virtual void s26();
    virtual int s27(int a, int b, int c);
};
extern Host* g_004a3624;

int __stdcall fn_0045f9c2(int a, int b, int c)
{
    CString h;
    if (fn_0047b794(&h, a)) {
    }
    if (c == -1)
        c = a;
    return g_004a3624->s27(h.first, b, c);
}
