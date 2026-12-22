// 0x00417c18 MATCH flags=-3 -r- size=42
// refs: call 0x00482850, data 0x00491518, data 0x004a4330
struct Vt { void* s0; };  // GUESS
struct Obj { Vt* vt; };  // GUESS
extern char g_00491518[];
extern int* g_004a4330;
extern void fn_00482850(void*);  // GUESS: operator delete
void fn_00417c18(Obj* p, int flags)  // GUESS: destructor with a delete flag
{
    --*g_004a4330;
    if (p) {
        p->vt = (Vt*)g_00491518;
        if (flags & 1)
            fn_00482850(p);
    }
}
