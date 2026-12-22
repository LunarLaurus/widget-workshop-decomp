// 0x00455ed2 MATCH flags=-3 -r- size=102
struct Obj;  // GUESS
struct Vt { void* s0; };  // GUESS
struct Obj { Vt* vt; };  // GUESS
extern char g_0049b874[];
extern int* g_004a4330;
extern short g_004a3354;  // GUESS: a use count shared by the class
extern void* g_004a3358;  // GUESS: a shared resource
extern void fn_00422a47(void*, int);  // GUESS: release
extern void fn_00454b43(Obj*, int);
extern void fn_00482850(Obj*);  // GUESS: operator delete
// refs: call 0x00422a47, call 0x00454b43, call 0x00482850, data 0x0049b874, data 0x004a3354, data 0x004a3358, data 0x004a4330
void fn_00455ed2(Obj* p, int flags)  // GUESS: destructor with a delete flag
{
    --*g_004a4330;
    if (p) {
        p->vt = (Vt*)g_0049b874;
        --g_004a3354;
        if (g_004a3354 == 0) {
            ++*g_004a4330;
            fn_00422a47(g_004a3358, 3);
            g_004a3358 = 0;
        }
        fn_00454b43(p, 0);
        if (flags & 1)
            fn_00482850(p);
    }
}
