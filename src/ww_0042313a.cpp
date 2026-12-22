// 0x0042313a MATCH flags=-3 -r- size=42
// refs: 0x00482850 operator delete, data 0x00492fc4 0x004a4330
struct Obj { char* vt; };  // GUESS
extern char g_00492fc4[];
extern int* g_004a4330;
extern void fn_00482850(void*);  // GUESS: operator delete
void fn_0042313a(Obj* p, int flags)  // GUESS: destructor with a delete flag
{
    --*g_004a4330;
    if (p) {
        p->vt = g_00492fc4;
        if (flags & 1)
            fn_00482850(p);
    }
}
