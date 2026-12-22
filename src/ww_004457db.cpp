// 0x004457db MATCH flags=-3 -r- size=143
// refs: 0x00422a47 releases a shared object, 0x004114eb, 0x0041d2bd base destructor, 0x00482850 operator delete, data 0x004996d2 0x00499648 0x004a4330
struct Vt { void* s0; };  // GUESS
struct Obj { Vt* vt; };  // GUESS
extern char g_004996d2[];
extern unsigned short g_00499648;
extern void* g_004a31ac;
extern void* g_004a31b0;
extern char g_004a31b4[];
extern int* g_004a4330;
extern void fn_00422a47(void*, int);  // GUESS: releases a shared object
extern void fn_004114eb(void*);  // GUESS
extern void fn_0041d2bd(Obj*, int);  // GUESS: base destructor
extern void fn_00482850(void*);  // GUESS: operator delete
void fn_004457db(Obj* p, int flags)  // GUESS: destructor of a class that shares two resources between all its instances
{
    --*g_004a4330;
    if (p) {
        p->vt = (Vt*)g_004996d2;
        g_00499648--;
        if (g_00499648 == 0) {
            ++*g_004a4330;
            fn_00422a47(g_004a31ac, 3);
            ++*g_004a4330;
            fn_00422a47(g_004a31b0, 3);
            g_004a31ac = 0;
            g_004a31b0 = 0;
            fn_004114eb(g_004a31b4);
        }
        fn_0041d2bd(p, 0);
        if (flags & 1)
            fn_00482850(p);
    }
}
