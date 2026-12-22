// 0x00474606 MATCH flags=-3 -r- size=102
// refs: slot 16 of the object's virtual table, data 0x004a36cc a function pointer
struct Obj;  // GUESS
struct Vt { void* s[16]; Obj* (*f16)(Obj*, int); };  // GUESS
struct Obj { Vt* vt; char pad_04[0x18]; int f1c; };  // GUESS
extern int (__stdcall *g_004a36cc)(int, int, int*, int);
int fn_00474606(Obj* o, int a, int* out, int x)  // GUESS: sets something on a window, or on its child
{
    Obj* c;
    if (g_004a36cc == 0)
        return 0;
    *out = 0x18;
    if (c = o->vt->f16(o, a))
        g_004a36cc(c->f1c, 2, out, x);
    else
        g_004a36cc(o->f1c, a, out, x);
    return 1;
}
