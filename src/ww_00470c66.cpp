// 0x00470c66 MATCH flags=-3 -r- size=63
// refs: 0x0046d343 base destructor, 0x00482850 operator delete, data 0x0049f4e4 0x004a4330
struct Vt { void* s0; };  // GUESS
struct Obj { Vt* vt; };  // GUESS
extern char g_0049f4e4[];
extern int* g_004a4330;
extern void fn_0046d343(Obj*, int);  // GUESS: base destructor
extern void fn_00482850(void*);  // GUESS: operator delete
void fn_00470c66(Obj* p, int flags)  // GUESS: destructor with a delete flag
{
    void* t;
    --*g_004a4330;
    if (p) {
        p->vt = (Vt*)g_0049f4e4;
        fn_0046d343(p, 0);
        if (flags & 1) {
            t = p;
            fn_00482850(t);
        }
    }
}
