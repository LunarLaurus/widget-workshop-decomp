// 0x00410b5b MATCH flags=-3 -r- size=93
// refs: 0x0046bfd4 constructor and 0x0046c070 destructor of a 12-byte helper object, 0x0047b794 fills it from a code, 0x0045f99f uses
// the first word of it

struct CString {  // name from the target's exception table (CString); layout GUESS
    int first, second, third;  // GUESS
    CString();                  // 0x0046bfd4
    ~CString();                 // 0x0046c070
};
extern int fn_0047b794(CString*, int);
extern void __stdcall fn_0045f99f(int, int, int);  // GUESS: the callee removes its three arguments

void fn_00410b5b(int unused, unsigned short code)
{
    CString h;
    fn_0047b794(&h, code + 0x1f40);
    fn_0045f99f(h.first, 0, 0);
}
