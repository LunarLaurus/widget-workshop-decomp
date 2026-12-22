// 0x0044cc09 MATCH flags=-3 -r- size=124
// refs: 0x00422a47 releases a shared object, 0x0041d2bd base destructor, 0x00482850 operator delete, data 0x0049a2e0 0x004a326c 0x004a3268 0x004a4330
struct Vt { void* s0; };  // GUESS
struct Obj { Vt* vt; };  // GUESS
extern char g_0049a2e0[];
extern unsigned short g_004a326c;
extern void* g_004a3268;
extern int* g_004a4330;
extern void fn_00422a47(void*, int);  // GUESS: releases a shared object
extern void fn_0041d2bd(Obj*, int);  // GUESS: base destructor
extern void fn_00482850(void*);  // GUESS: operator delete
extern void fn_00440804(int);  // GUESS
extern char g_004a326e[];
extern void fn_004114eb(void*);  // GUESS
void fn_0044cc09(Obj* p, int flags)  // GUESS: destructor of a class that shares one resource between all its instances
{
    --*g_004a4330;
    if (p) {
        p->vt = (Vt*)g_0049a2e0;
        g_004a326c--;
        if (g_004a326c == 0) {
            ++*g_004a4330;
            fn_00422a47(g_004a3268, 3);
            g_004a3268 = 0;
            fn_00440804(0x3fc);
            fn_004114eb(g_004a326e);
        }
        fn_0041d2bd(p, 0);
        if (flags & 1)
            fn_00482850(p);
    }
}
