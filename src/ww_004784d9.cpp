// 0x004784d9 MATCH flags=-3 -r- size=81
// refs: call 0x00478472, call 0x00484de1, call 0x00482850, data 0x004a0708, data 0x004a4330
struct Vt { void* s0; };  // GUESS
struct Obj { Vt* vt; int f4; };  // GUESS
extern char g_004a0708[];
extern int* g_004a4330;
extern int fn_00478472(Obj*);  // GUESS: detaches the handle
extern void __stdcall fn_00484de1(int);  // GUESS: an import (DestroyWindow)
extern void fn_00482850(void*);  // GUESS: operator delete
void fn_004784d9(Obj* p, int flags)  // GUESS: destructor with a delete flag; the window is destroyed first
{
    void* t;
    --*g_004a4330;
    if (p) {
        p->vt = (Vt*)g_004a0708;
        if (p->f4)
            fn_00484de1(fn_00478472(p));
        --*g_004a4330;
        if (flags & 1) {
            t = p;
            fn_00482850(t);
        }
    }
}
