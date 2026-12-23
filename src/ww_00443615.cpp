// 0x00443615 MATCH flags=-3 -r- size=113
// refs: 0x00422a47 releases a shared object, 0x0041d2bd base destructor, 0x00482850 operator delete, data 0x0049953e 0x004994dc 0x004a316c 0x004a4330
struct Vt { void* s0; };  // GUESS
struct Obj { Vt* vt; };  // GUESS
extern char g_004993d4[];
extern unsigned short g_004a311c;
extern void* g_004a3120;
extern int* g_004a4330;
extern void fn_00422a47(void*, int);  // GUESS: releases a shared object
extern void fn_0041d2bd(Obj*, int);  // GUESS: base destructor
extern void fn_00482850(void*);  // GUESS: operator delete
extern char g_004a3124[];
extern void fn_004114eb(void*);  // GUESS
void fn_00443615(Obj* p, int flags)  // GUESS: destructor of a class that shares one resource between all its instances
{
    --*g_004a4330;
    if (p) {
        p->vt = (Vt*)g_004993d4;
        g_004a311c--;
        if (g_004a311c == 0) {
            ++*g_004a4330;
            fn_00422a47(g_004a3120, 3);
            g_004a3120 = 0;
            fn_004114eb(g_004a3124);
        }
        fn_0041d2bd(p, 0);
        if (flags & 1)
            fn_00482850(p);
    }
}
