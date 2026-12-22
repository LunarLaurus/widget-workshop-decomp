// 0x00472978 MATCH flags=-3 -r- size=268
// refs: 0x0045d56a the per-thread record, 0x00472668 attach, 0x00472481 a message record, 0x004726e9 0x004728f5 0x00472727 window procedures,
//       imports 0x00484c5b 0x00484be3 0x00484b71, slot 20 of the object's virtual table, data 0x004a35a0 0x0049f6c0
struct Obj;  // GUESS
struct Vt { void* s[20]; int* (*f20)(Obj*); };  // GUESS
struct Obj { Vt* vt; };  // GUESS
struct Thr { char pad_00[0x128]; Obj* f128; char pad_12c[4]; int f130; };  // GUESS
struct Hook { char pad_00[0x64]; void (__stdcall *f64)(int, int); };  // GUESS
extern Hook g_004a35a0;
extern unsigned short g_0049f6c0;
extern Thr* fn_0045d56a();  // GUESS: the per-thread record
extern void fn_00472668(Obj*, int);  // GUESS: attach
extern int __stdcall fn_00472481(Obj*, int, int, int, int);  // GUESS: builds a message record
extern int __stdcall fn_004726e9(int, int, int, int);  // GUESS: a window procedure
extern int __stdcall fn_004728f5(int, int, int, int);  // GUESS: a window procedure
extern int __stdcall fn_00472727(int, int, int, int);  // GUESS: a window procedure
extern int __stdcall fn_00484c5b(int, int);  // GUESS: an import (GetWindowLong)
extern int __stdcall fn_00484be3(int, int, int);  // GUESS: an import (SetWindowLong)
extern int __stdcall fn_00484b71(int, int, int);  // GUESS: an import
void __stdcall fn_00472978(int h)  // GUESS: detaches the object of a window that is being destroyed
{
    Thr* t;
    Obj* w;
    int old;
    int* slot;
    int same;
    Hook* g;
    int r;
    int x;
    t = fn_0045d56a();
    w = t->f128;
    if (w) {
        fn_00472668(w, h);
        slot = w->vt->f20(w);
        same = fn_00484c5b(h, -4) == (int)fn_004726e9;
        g = &g_004a35a0;
        if (g->f64) {
            r = fn_00472481(w, h, 0x36f, 0, 0);
            if (r)
                g->f64(h, r);
        }
        if (!same) {
            old = fn_00484be3(h, -4, (int)fn_004726e9);
            *slot = old;
        }
        t->f128 = 0;
    } else if (fn_00484c5b(h, -4)) {
        old = fn_00484be3(h, -4, t->f130 ? (int)fn_004728f5 : (int)fn_00472727);
        fn_00484b71(h, g_0049f6c0, old);
    }
}
