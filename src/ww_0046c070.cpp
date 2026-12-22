// 0x0046c070 MATCH flags=-3 -r- size=44
// refs: call 0x0046bfbc, call 0x00482850, data 0x004a4330
struct Obj { void* first; };  // GUESS
extern int* g_004a4330;
extern void fn_0046bfbc(void*);
extern void fn_00482850(Obj*);  // GUESS: operator delete
void fn_0046c070(Obj* p, int flags)  // GUESS: destructor with a delete flag
{
    --*g_004a4330;
    if (p) {
        fn_0046bfbc(p->first);
        if (flags & 1)
            fn_00482850(p);
    }
}
