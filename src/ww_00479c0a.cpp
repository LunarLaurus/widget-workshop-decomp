// 0x00479c0a MATCH flags=-3 -r- size=99
// refs: 0x00484dff an import, 0x00479b64 attach, 0x00479f20 fails, data 0x004a08c8 0x004a0808 0x004a04f0 0x004a4330
struct Vt { void* s0; };  // GUESS
struct Obj { Vt* vt; int f4; };  // GUESS
extern char g_004a08c8[];
extern char g_004a0808[];
extern char g_004a04f0[];
extern int* g_004a4330;
extern int __stdcall fn_00484dff(int, int, int);  // GUESS: an import (LoadCursor-like)
extern int fn_00479b64(Obj*, int);  // GUESS: attach
extern void fn_00479f20();  // GUESS: reports a failure
Obj* fn_00479c0a(Obj* p, int a, int b, int c)  // GUESS: a constructor that attaches a loaded object
{
    p->vt = (Vt*)g_004a08c8;
    ++*g_004a4330;
    p->vt = (Vt*)g_004a0808;
    p->f4 = 0;
    ++*g_004a4330;
    p->vt = (Vt*)g_004a04f0;
    if (!fn_00479b64(p, fn_00484dff(a, b, c)))
        fn_00479f20();
    ++*g_004a4330;
    return p;
}
