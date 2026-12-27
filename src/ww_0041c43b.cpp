// 0x0041c43b MATCH flags=-3 -r- size=140
// refs: 0x004402cc a trace marker, 0x0041e82f turns a code into a 16-bit value, 0x00466afe constructor and 0x004668fb destructor of a
// 68-byte local object, g_004a2944 a global word, slot 28 of the object's virtual table

struct CDialog {
    char d[0x44];                              // GUESS: size from the frame
    CDialog(int code, int extra);      // 0x00466afe GUESS
    ~CDialog();                                  // 0x004668fb GUESS
};
extern void fn_004402cc(int id, int arg);
extern unsigned short fn_0041e82f(int code);
extern int g_004a2944;
struct Obj {  // GUESS: slots 0 to 27 are placeholders for the virtual functions before slot 28
    virtual void s0();  virtual void s1();  virtual void s2();  virtual void s3();  virtual void s4();  virtual void s5();
    virtual void s6();  virtual void s7();  virtual void s8();  virtual void s9();  virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17();
    virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27();
    virtual int s28();
    char pad[0x4c - 4];
    int f4c;
};

char fn_0041c43b(Obj* p)
{
    fn_004402cc(0x8a, 0);
    CDialog local(fn_0041e82f(p->f4c), g_004a2944);
    int r = p->s28();
    fn_004402cc(0x8b, 0);
    return r == 1 ? 1 : 0;
}
