// 0x00461b14 MATCH flags=-3 -r- size=69
// refs: 0x00482860 operator delete[], 0x00482850 operator delete, data 0x0049cdd0 0x004a4330
struct Obj { void* vt; void* f4; };  // GUESS
extern char g_0049cdd0[];
extern int* g_004a4330;
extern void fn_00482860(void*);  // GUESS: operator delete[]
extern void fn_00482850(void*);  // GUESS: operator delete
void fn_00461b14(Obj* p, int flags)  // GUESS: destructor with a delete flag
{
    void* t;
    --*g_004a4330;
    if (p) {
        p->vt = g_0049cdd0;
        fn_00482860(p->f4);
        --*g_004a4330;
        if (flags & 1) {
            t = p;
            fn_00482850(t);
        }
    }
}
