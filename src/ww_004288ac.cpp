// OPEN: not yet the target's code. DISTANCE order=75 size=119 slots=29 regs_local=0 regs_eval=1 bytes=82
// 0x004288ac OPEN flags=-3 -r- size=109
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
// refs: 0x00478472 detach, 0x004784d9 destructor of a device-context holder, 0x00484ee3 0x00484ddb imports, 0x00482850 operator delete,
// data 0x004962d4 0x004a4330
struct Vt { void* s0; };  // GUESS
struct Holder { int vt; int f4; int f8; int fc; int f10; };  // GUESS: a device-context holder
struct Obj {  // GUESS
    Vt* vt;
    char pad_04[8];
    int fc;
    char pad_10[0x428];
    Holder sub;   // at 0x438
};
extern char g_00493520[];
extern int* g_004a4330;
extern void fn_0043aa5f(void*);  // GUESS
extern void fn_00482850(void*, int);  // GUESS: destructor with a delete flag
extern int __stdcall fn_00484ee3(int, int);  // GUESS: an import
extern void __stdcall fn_0043b780(int);  // GUESS: an import
extern void fn_00482850(void*);  // GUESS: operator delete
void fn_004288ac(Obj* p, int flags)  // GUESS: destructor with a delete flag
{
    --*g_004a4330;
    if (p) {
        p->vt = (Vt*)g_00493520;
        if (p->sub.f10)
            fn_0043aa5f(&p->sub);
        else
            fn_0043b780(fn_00484ee3(p->sub.f4, p->fc));
        fn_00482850(&p->sub, 2);
        --*g_004a4330;
        --*g_004a4330;
        --*g_004a4330;
        if (flags & 1)
            fn_00482850(p);
    }
}
