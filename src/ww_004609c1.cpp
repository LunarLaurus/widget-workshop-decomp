// 0x004609c1 MATCH flags=-3 -r- size=42
// refs: 0x004609eb a member, 0x00482850 operator delete, data 0x004a4330
extern int* g_004a4330;
struct Obj;  // GUESS
extern void fn_004609eb(Obj*);  // GUESS
extern void fn_00482850(void*);  // GUESS: operator delete
void fn_004609c1(Obj* p, int flags)  // GUESS: destructor with a delete flag
{
    --*g_004a4330;
    if (p) {
        fn_004609eb(p);
        if (flags & 1)
            fn_00482850(p);
    }
}
