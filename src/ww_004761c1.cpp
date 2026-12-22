// 0x004761c1 MATCH flags=-3 -r- size=195
// refs: imports 0x00484be9 0x00484a4b, 0x0046c213 copies a string, 0x00472c55 creates a window, slot 25 of the object's virtual table, data 0x004a362c
struct Rc { int left; int top; int right; int bottom; };  // GUESS
struct Obj;  // GUESS
struct Vt { void* s[25]; void (*f25)(Obj*); };  // GUESS
struct Obj { Vt* vt; char pad_04[0xa4]; char fa8[1]; };  // GUESS
struct Wnd { char pad_00[0x1c]; int f1c; };  // GUESS
extern int g_004a362c;
extern int __stdcall fn_00484be9(int, int);  // GUESS: an import (RegisterClass or similar)
extern int __stdcall fn_00484a4b(int);  // GUESS: an import
extern void fn_0046c213(void*, int);  // GUESS: copies a string
extern int fn_00472c55(Obj*, int, int, int, int, int, int, int, int, int, int, int);  // GUESS: creates the window
int fn_004761c1(Obj* o, int a, int b, int c, Rc* r, Wnd* parent, int cls, int d, int e)  // GUESS
{
    int atom;
    int inst;
    atom = 0;
    if (cls) {
        inst = g_004a362c;
        if (!(atom = fn_00484be9(inst, cls))) {
            o->vt->f25(o);
            return 0;
        }
    }
    fn_0046c213(o->fa8, b);
    if (!fn_00472c55(o, d, a, b, c, r->left, r->top, r->right - r->left, r->bottom - r->top,
                     parent == 0 ? 0 : parent->f1c, atom, e)) {
        if (atom)
            fn_00484a4b(atom);
        return 0;
    }
    return 1;
}
