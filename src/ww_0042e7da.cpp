// OPEN: not yet the target's code. DISTANCE order=53 size=64 slots=19 regs_local=0 regs_eval=4 bytes=87
// 0x0042e7da OPEN flags=-3 -r- size=166
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
struct Z { char pad[0x1c]; int f1c; };  // GUESS
struct Q { char pad[0x28]; Z* f28; };  // GUESS
struct Pt { int a; int b; };  // GUESS
struct Sh {
    short s0; short s1;
    void set(Pt t) { s1 = (short)t.a; s0 = (short)t.b; }  // GUESS
};  // GUESS
extern void __stdcall fn_00484bd7(int, Pt*);
inline Pt mk2(int a, int b) { Pt t; t.a = a; t.b = b; return t; }  // GUESS
inline Pt mk(int x, int y) { return mk2(x, y); }  // GUESS
Sh* fn_0042e7da(Sh* p, Q* q, Sh s)
{
    Pt t = mk(s.s1, s.s0);
    fn_00484bd7(q->f28->f1c, &t);
    p->set(t);
    return p;
}
