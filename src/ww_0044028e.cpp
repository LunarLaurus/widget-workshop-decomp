// 0x0044028e MATCH flags=-3 -r- size=47
// refs: 0x0043f39f, 0x00482850 operator delete, data 0x00498e08 0x004a4330
extern char g_00498e08;
extern int* g_004a4330;
struct Obj;  // GUESS
extern void fn_0043f39f();  // GUESS
extern void fn_00482850(void*);  // GUESS: operator delete
void fn_0044028e(Obj* p, int flags)  // GUESS: destructor with a delete flag
{
    --*g_004a4330;
    if (p) {
        if (!g_00498e08)
            fn_0043f39f();
        if (flags & 1)
            fn_00482850(p);
    }
}
