// 0x00417ccb MATCH flags=-3 -r- size=55
// refs: 0x00417c18 base destructor, 0x00482850 operator delete, data 0x00491540 0x004a4330
struct Vt { void* s0; };  // GUESS
struct Obj { Vt* vt; };  // GUESS
extern char g_00491540[];
extern int* g_004a4330;
extern void fn_00417c18(Obj*, int);  // GUESS: base destructor
extern void fn_00482850(void*);  // GUESS: operator delete
void fn_00417ccb(Obj* p, int flags)  // GUESS: destructor with a delete flag
{
    --*g_004a4330;
    if (p) {
        p->vt = (Vt*)g_00491540;
        fn_00417c18(p, 0);
        if (flags & 1)
            fn_00482850(p);
    }
}
