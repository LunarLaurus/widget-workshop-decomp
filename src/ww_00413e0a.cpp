// OPEN: not yet the target's code. DISTANCE order=78 size=141 slots=22 regs_local=0 regs_eval=2 bytes=80
// 0x00413e0a OPEN flags=-3 -r- size=109
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
// refs: 0x00422a47 releases a shared object, 0x00436fd5 destructor of a member, 0x00482850 operator delete, data 0x004a4330
#pragma pack(1)
struct Obj { short f0; char pad_02[8]; int fa; int fe; char f12[1]; };  // GUESS
#pragma pack()
extern int* g_004a4330;
extern void fn_004361a2(int, int);  // GUESS: releases a shared object
extern void fn_00469b21(void*, int);  // GUESS: destructor of a member
extern void fn_00482850(void*);  // GUESS: operator delete
void fn_00413e0a(Obj* p, int flags)  // GUESS: destructor with a delete flag
{
    --*g_004a4330;
    if (p) {
        ++*g_004a4330;
        fn_004361a2(p->fe, 3);
        if (p->f0) {
            ++*g_004a4330;
            fn_004361a2(p->fa, 3);
        }
        fn_00469b21(p->f12, 2);
        if (flags & 1)
            fn_00482850(p);
    }
}
