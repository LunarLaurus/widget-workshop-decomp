// 0x00445e67 MATCH flags=-3 -r- size=143
// refs: 0x00422a47 releases a shared object, 0x004114eb, 0x0041d2bd base destructor, 0x00482850 operator delete, data 0x004997b2 0x00499728 0x004a4330
struct Vt { void* s0; };  // GUESS
struct Obj { Vt* vt; };  // GUESS
extern char g_004997b2[];
extern unsigned short g_00499728;
extern void* g_004a31bc;
extern void* g_004a31c0;
extern char g_004a31c4[];
extern int* g_004a4330;
extern void fn_00422a47(void*, int);  // GUESS: releases a shared object
extern void fn_004114eb(void*);  // GUESS
extern void fn_0041d2bd(Obj*, int);  // GUESS: base destructor
extern void fn_00482850(void*);  // GUESS: operator delete
void fn_00445e67(Obj* p, int flags)  // GUESS: destructor of a class that shares two resources between all its instances
{
    --*g_004a4330;
    if (p) {
        p->vt = (Vt*)g_004997b2;
        g_00499728--;
        if (g_00499728 == 0) {
            ++*g_004a4330;
            fn_00422a47(g_004a31bc, 3);
            ++*g_004a4330;
            fn_00422a47(g_004a31c0, 3);
            g_004a31bc = 0;
            g_004a31c0 = 0;
            fn_004114eb(g_004a31c4);
        }
        fn_0041d2bd(p, 0);
        if (flags & 1)
            fn_00482850(p);
    }
}
