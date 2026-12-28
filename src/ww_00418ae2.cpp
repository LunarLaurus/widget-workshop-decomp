// OPEN: not yet the target's code. DISTANCE order=120 size=363 slots=39 regs_local=0 regs_eval=0 bytes=40
// 0x00418ae2 OPEN flags=-3 -r- size=64
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
// refs: 0x0045f830 0x0045f76e 0x00472bd7 members, 0x004849b5 an import, data 0x004a3624
struct Obj { char pad_00[0x3c]; int f3c; int f40; };  // GUESS
extern int g_004a2d4e;
extern void fn_00484edd(int, int);  // GUESS
extern int __stdcall fn_00437117(int, int*);  // GUESS
extern void __stdcall fn_00484edd(Obj*);  // GUESS
extern int __stdcall fn_004849b5(int, int);  // GUESS: an import
int fn_00418ae2(Obj* o)  // GUESS: runs a modal loop and cleans up
{
    int r;
    fn_00484edd(g_004a2d4e, 0);
    r = fn_00437117(o->f3c, &o->f40);
    if (o->f40)
        fn_004849b5(o->f40, 0);
    fn_00484edd(o);
    return r;
}
