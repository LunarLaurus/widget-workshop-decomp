// 0x0044208c MATCH flags=-3 -r- size=113
// refs: 0x00422a47 releases a shared object, 0x0041d2bd base destructor, 0x00482850 operator delete, data 0x0049953e 0x004994dc 0x004a316c 0x004a4330
struct Vt { void* s0; };  // GUESS
struct Obj { Vt* vt; };  // GUESS
extern char g_004991cc[];
extern unsigned short g_004a30f8;
extern void* g_004a30fc;
extern int* g_004a4330;
extern void fn_00422a47(void*, int);  // GUESS: releases a shared object
extern void fn_0041d2bd(Obj*, int);  // GUESS: base destructor
extern void fn_00482850(void*);  // GUESS: operator delete
extern char g_004a3100[];
extern void fn_004114eb(void*);  // GUESS
void fn_0044208c(Obj* p, int flags)  // GUESS: destructor of a class that shares one resource between all its instances
{
    --*g_004a4330;
    if (p) {
        p->vt = (Vt*)g_004991cc;
        g_004a30f8--;
        if (g_004a30f8 == 0) {
            ++*g_004a4330;
            fn_00422a47(g_004a30fc, 3);
            g_004a30fc = 0;
            fn_004114eb(g_004a3100);
        }
        fn_0041d2bd(p, 0);
        if (flags & 1)
            fn_00482850(p);
    }
}
