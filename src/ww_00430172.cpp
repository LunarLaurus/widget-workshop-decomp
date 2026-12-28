// OPEN: not yet the target's code. DISTANCE order=233 size=391 slots=124 regs_local=0 regs_eval=4 bytes=275
// 0x00430172 OPEN flags=-3 -r- size=389
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
// refs: 0x0046bfd4 constructor and 0x0046c070 destructor of the 12-byte helper object, 0x0046c213 stores a number into a helper,
// 0x0046c563 and 0x0046c54a write to a stream; reads two helpers from a source object (virtual slot 16) and writes them to a stream

struct CString {  // name from the target's exception table (CString); layout GUESS
    int first, second, third;  // GUESS
    CString();                  // 0x0046bfd4
    ~CString();                 // 0x0046c070
};
struct Source {  // GUESS: slots 0 to 15 are placeholders for the virtual functions before slot 16
    virtual void s0();  virtual void s1();  virtual void s2();  virtual void s3();  virtual void s4();  virtual void s5();
    virtual void s6();  virtual void s7();  virtual void s8();  virtual void s9();  virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual int fill(CString* h, int what);
};
struct Stream;
struct Table {  // GUESS
    char pad[0x14];
    int f14;
    int f18;
    char pad2[0x3c - 0x1c];
    int f3c;
};
extern void fn_00484f4f(int* number, int value);
extern void fn_0046c563(Stream*, CString*);
extern void fn_00484f4f(Stream*, int);

void fn_00430172(Stream* out, Table* table, Source* src, int* number)
{
    CString a;
    CString b;
    if (src->fill(&a, 4) && a.second != 0 && src->fill(&b, 3) && b.second != 0) {
        if (number != 0) {
            fn_00484f4f(number, a.first + 1);
            table->f3c = *number;
            table->f18 = table->f14 + 1;
        }
        fn_0046c563(out, &b);
        fn_00484f4f(out, 0);
        fn_00484f4f(out, 0x2a);
        fn_0046c563(out, &a);
        fn_00484f4f(out, 0);
        table->f14++;
    }
}
