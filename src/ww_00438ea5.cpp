// 0x00438ea5 MATCH flags=-3 -r- size=56
// refs: 0x00482850 operator delete, data 0x00496438 0x004a4330
struct Vt { void* s0; };  // GUESS
struct Obj { Vt* vt; };  // GUESS
extern char g_00496438[];
extern int* g_004a4330;
extern void fn_00482850(void*);  // GUESS: operator delete
void fn_00438ea5(Obj* p, int flags)  // GUESS: destructor of a class with two bases
{
    --*g_004a4330;
    if (p) {
        p->vt = (Vt*)g_00496438;
        --*g_004a4330;
        --*g_004a4330;
        if (flags & 1)
            fn_00482850(p);
    }
}
