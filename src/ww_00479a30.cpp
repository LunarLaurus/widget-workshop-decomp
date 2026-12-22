// 0x00479a30 MATCH flags=-3 -r- size=84
// refs: 0x00478472 detach, 0x00484b77 an import (ReleaseDC), 0x004784d9 base destructor, 0x00482850 operator delete, data 0x004a05f8 0x004a4330
struct Vt { void* s0; };  // GUESS
struct Obj { Vt* vt; int f4; int f8; int fc; int f10; };  // GUESS
extern char g_004a05f8[];
extern int* g_004a4330;
extern int fn_00478472(Obj*);  // GUESS: detach
extern int __stdcall fn_00484b77(int, int);  // GUESS: an import (ReleaseDC)
extern void fn_004784d9(Obj*, int);  // GUESS: base destructor with a delete flag
extern void fn_00482850(void*);  // GUESS: operator delete
void fn_00479a30(Obj* p, int flags)  // GUESS: destructor with a delete flag
{
    void* t;
    --*g_004a4330;
    if (p) {
        p->vt = (Vt*)g_004a05f8;
        fn_00484b77(p->f10, fn_00478472(p));
        fn_004784d9(p, 0);
        if (flags & 1) {
            t = p;
            fn_00482850(t);
        }
    }
}
