// OPEN: not yet the target's code. DISTANCE order=53 size=155 slots=15 regs_local=0 regs_eval=0 bytes=27
// 0x00427c2c OPEN flags=-3 -r- size=51
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
// refs: 0x00417c18 base destructor, 0x00482850 operator delete, data 0x00491540 0x004a4330
struct Vt { void* s0; };  // GUESS
struct Obj { Vt* vt; };  // GUESS
extern char g_004934ec[];
extern int* g_004a4330;
extern void fn_004361a2(Obj*, int);  // GUESS: base destructor
extern void fn_00482850(void*);  // GUESS: operator delete
void fn_00427c2c(Obj* p, int flags)  // GUESS: destructor with a delete flag
{
    --*g_004a4330;
    if (p) {
        p->vt = (Vt*)g_004934ec;
        fn_004361a2(p, 0);
        if (flags & 1)
            fn_00482850(p);
    }
}
