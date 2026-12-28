// OPEN: not yet the target's code. DISTANCE order=35 size=90 slots=12 regs_local=0 regs_eval=0 bytes=16
// 0x004343b4 OPEN flags=-3 -r- size=31
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
// refs: 0x0045e808
struct Pair { int a; int b; };  // GUESS
extern void __stdcall fn_004725c3(int, int, Pair*, int);  // GUESS
void __stdcall fn_004343b4(int a, int b, int c, int d)  // GUESS: wraps two values in a pair for the request
{
    Pair p;
    p.a = c;
    p.b = d;
    fn_004725c3(a, b, &p, 2);
}
