// OPEN: not yet the target's code. DISTANCE order=11 size=24 slots=12 regs_local=0 regs_eval=0 bytes=32
// 0x00433235 OPEN flags=-3 -r- size=69
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
// refs: 0x0046bfd4 constructor and 0x0046c070 destructor of a 12-byte helper object, 0x0047b794 fills it from a code, 0x0045f99f uses
// the first word of it

struct CString {  // name from the target's exception table (CString); layout GUESS
    int first, second, third;  // GUESS
    CString();                  // 0x0046bfd4
    ~CString();                 // 0x0046c070
};
extern int fn_00429ca5(CString*, int);
extern void __stdcall fn_0045f99f(int, int, int);  // GUESS: the callee removes its three arguments

void fn_00433235(int unused, unsigned short code)
{
    CString h;
    fn_00429ca5(&h, code + 0x1f40);
    fn_0045f99f(h.first, 0, 0);
}
