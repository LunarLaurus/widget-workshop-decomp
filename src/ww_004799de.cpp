// 0x004799de MATCH flags=-3 -r- size=82
// refs: 0x0047839c base constructor, 0x00484a15 an import (GetDC), 0x00478413 attach, 0x00479f20 fails, data 0x004a05f8 0x004a4330
struct Vt { void* s0; };  // GUESS
struct Wnd { char pad_00[0x1c]; int f1c; };  // GUESS
struct Obj { Vt* vt; int f4; int f8; int fc; int f10; };  // GUESS
extern char g_004a05f8[];
extern int* g_004a4330;
extern void fn_0047839c(Obj*);  // GUESS: base constructor
extern int __stdcall fn_00484a15(int);  // GUESS: an import (GetDC)
extern int fn_00478413(Obj*, int);  // GUESS: attach
extern void fn_00479f20();  // GUESS: reports a failure
Obj* fn_004799de(Obj* p, Wnd* w)  // GUESS: a constructor that holds the device context of a window
{
    fn_0047839c(p);
    p->vt = (Vt*)g_004a05f8;
    if (!fn_00478413(p, fn_00484a15(p->f10 = w == 0 ? 0 : w->f1c)))
        fn_00479f20();
    ++*g_004a4330;
    return p;
}
