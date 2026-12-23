// 0x00412043 MATCH flags=-3 -r- size=42
// refs: 0x004609eb a member, 0x00482850 operator delete, data 0x004a4330
extern int* g_004a4330;
struct Obj;  // GUESS
extern void fn_0041206d(Obj*);  // GUESS
extern void fn_00482850(void*);  // GUESS: operator delete
void fn_00412043(Obj* p, int flags)  // GUESS: destructor with a delete flag
{
    --*g_004a4330;
    if (p) {
        fn_0041206d(p);
        if (flags & 1)
            fn_00482850(p);
    }
}
