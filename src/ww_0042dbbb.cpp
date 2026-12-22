// 0x0042dbbb MATCH flags=-3 -r- size=43
// refs: 0x00482850 operator delete, data 0x004945cc 0x004a4330
struct Obj { char pad_00[0x10]; char* vt2; };  // GUESS
extern char g_004945cc[];
extern int* g_004a4330;
extern void fn_00482850(void*);  // GUESS: operator delete
void fn_0042dbbb(Obj* p, int flags)  // GUESS: destructor with a delete flag
{
    --*g_004a4330;
    if (p) {
        p->vt2 = g_004945cc;
        if (flags & 1)
            fn_00482850(p);
    }
}
