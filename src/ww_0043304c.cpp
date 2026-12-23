// 0x0043304c MATCH flags=-3 -r- size=63
// refs: 0x00468fc3 base destructor, 0x00482850 operator delete, data 0x0049e190 0x004a4330
struct Vt { void* s0; };  // GUESS
struct Obj { Vt* vt; };  // GUESS
extern char g_00494a48[];
extern int* g_004a4330;
extern void fn_0045dacc(Obj*, int);  // GUESS: base destructor
extern void fn_00482850(void*);  // GUESS: operator delete
void fn_0043304c(Obj* p, int flags)  // GUESS: destructor with a delete flag
{
    void* t;
    --*g_004a4330;
    if (p) {
        p->vt = (Vt*)g_00494a48;
        fn_0045dacc(p, 0);
        if (flags & 1) {
            t = p;
            fn_00482850(t);
        }
    }
}
