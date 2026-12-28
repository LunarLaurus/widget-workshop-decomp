// OPEN: not yet the target's code. DISTANCE order=67 size=73 slots=23 regs_local=0 regs_eval=1 bytes=80
// 0x00428aba OPEN flags=-3 -r- size=108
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
extern char g_00493574[];
extern int* g_004a4330;
extern void fn_00478472(void*);  // GUESS
extern void fn_00436fd5(void*, int);  // GUESS: destructor with a delete flag
extern int __stdcall fn_00484ee3(int, int);  // GUESS: an import
extern void __stdcall fn_00484ddb(int);  // GUESS: an import
extern void fn_00482850(void*);  // GUESS: operator delete
void fn_00428aba(Obj* p, int flags)  // GUESS: destructor with a delete flag
{
    --*g_004a4330;
    if (p) {
        p->vt = (Vt*)g_00493574;
        if (p->sub.f10)
            fn_00478472(&p->sub);
        else
            fn_00484ddb(fn_00484ee3(p->sub.f4, p->fc));
        fn_00436fd5(&p->sub, 2);
        --*g_004a4330;
        --*g_004a4330;
        --*g_004a4330;
        if (flags & 1)
            fn_00482850(p);
    }
}
