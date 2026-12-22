// 0x0046d343 MATCH flags=-3 -r- size=89
// refs: 0x00468747, 0x00472da0 base destructor, 0x00482850 operator delete, data 0x0049eb60 0x004a4330
struct Vt { void* s0; };  // GUESS
struct Obj { Vt* vt; char pad_04[0x2c]; void* f30; };  // GUESS
extern char g_0049eb60[];
extern int* g_004a4330;
extern void fn_00468747(void*, Obj*);  // GUESS
extern void fn_00472da0(Obj*, int);  // GUESS: base destructor
extern void fn_00482850(void*);  // GUESS: operator delete
void fn_0046d343(Obj* p, int flags)  // GUESS: destructor with a delete flag
{
    void* t;
    --*g_004a4330;
    if (p) {
        p->vt = (Vt*)g_0049eb60;
        if (p->f30)
            fn_00468747(p->f30, p);
        fn_00472da0(p, 0);
        if (flags & 1) {
            t = p;
            fn_00482850(t);
        }
    }
}
