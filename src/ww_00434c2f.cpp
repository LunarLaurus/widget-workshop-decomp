// OPEN: not yet the target's code. DISTANCE order=5 size=13 slots=1 regs_local=0 regs_eval=0 bytes=31
// 0x00434c2f OPEN flags=-3 -r- size=82
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
// refs: 0x00482860 operator delete[], 0x00482850 operator delete, data 0x0049cd5c 0x004a4330
struct Obj { void* vt; void* f4; };  // GUESS
extern char g_004950a4[];
extern int* g_004a4330;
extern void fn_00479be9(void*);  // GUESS: operator delete[]
extern void fn_00482850(void*);  // GUESS: operator delete
void fn_00434c2f(Obj* p, int flags)  // GUESS: destructor with a delete flag
{
    void* t;
    --*g_004a4330;
    if (p) {
        p->vt = g_004950a4;
        fn_00479be9(p->f4);
        --*g_004a4330;
        if (flags & 1) {
            t = p;
            fn_00482850(t);
        }
    }
}
