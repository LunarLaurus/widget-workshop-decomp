// OPEN: not yet the target's code. DISTANCE order=66 size=137 slots=23 regs_local=0 regs_eval=0 bytes=52
// 0x00428448 OPEN flags=-3 -r- size=65
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
// refs: 0x00482850 operator delete, data 0x00496438 0x004a4330
struct Vt { void* s0; };  // GUESS
struct Obj { Vt* vt; };  // GUESS
extern char g_004934ec[];
extern int* g_004a4330;
extern void fn_00482850(void*);  // GUESS: operator delete
void fn_00428448(Obj* p, int flags)  // GUESS: destructor of a class with two bases
{
    --*g_004a4330;
    if (p) {
        p->vt = (Vt*)g_004934ec;
        --*g_004a4330;
        --*g_004a4330;
        if (flags & 1)
            fn_00482850(p);
    }
}
