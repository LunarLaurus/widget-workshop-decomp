// OPEN: not yet the target's code. DISTANCE order=68 size=39 slots=23 regs_local=0 regs_eval=1 bytes=85
// 0x00434600 OPEN flags=-3 -r- size=158
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
// refs: slot 16 of the object's virtual table, data 0x004a36d0 a function pointer
struct Obj;  // GUESS
struct Vt { void* s[16]; Obj* (*f16)(Obj*, int); };  // GUESS
struct Obj { Vt* vt; char pad_04[0x18]; int f1c; };  // GUESS
extern int (__stdcall *g_004a36d0)(int, int, int*);
int fn_00434600(Obj* o, int a, int* out)  // GUESS: asks the system about a window, or about its child
{
    Obj* c;
    if (g_004a36d0 == 0)
        return 0;
    *out = 0x18;
    if (c = o->vt->f16(o, a))
        return g_004a36d0(c->f1c, 2, out);
    return g_004a36d0(o->f1c, a, out);
}
