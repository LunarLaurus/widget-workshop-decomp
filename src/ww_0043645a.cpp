// 0x0043645a MATCH flags=-3 -r- size=42
// refs: call 0x00482850, data 0x00491518, data 0x004a4330
struct Vt { void* s0; };  // GUESS
struct Obj { Vt* vt; };  // GUESS
extern char g_004957a8[];
extern int* g_004a4330;
extern void fn_00482850(void*);  // GUESS: operator delete
void fn_0043645a(Obj* p, int flags)  // GUESS: destructor with a delete flag
{
    --*g_004a4330;
    if (p) {
        p->vt = (Vt*)g_004957a8;
        if (flags & 1)
            fn_00482850(p);
    }
}
