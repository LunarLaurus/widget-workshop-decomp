// 0x0044976d MATCH flags=-3 -r- size=113
// refs: 0x00422a47 releases a shared object, 0x0041d2bd base destructor, 0x00482850 operator delete, data 0x00499d70 0x004a322c 0x004a3228 0x004a4330
struct Vt { void* s0; };  // GUESS
struct Obj { Vt* vt; };  // GUESS
extern char g_00499d70[];
extern unsigned short g_004a322c;
extern void* g_004a3228;
extern int* g_004a4330;
extern void fn_00422a47(void*, int);  // GUESS: releases a shared object
extern void fn_0041d2bd(Obj*, int);  // GUESS: base destructor
extern void fn_00482850(void*);  // GUESS: operator delete
extern void fn_00440804(int);  // GUESS
void fn_0044976d(Obj* p, int flags)  // GUESS: destructor of a class that shares one resource between all its instances
{
    --*g_004a4330;
    if (p) {
        p->vt = (Vt*)g_00499d70;
        g_004a322c--;
        if (g_004a322c == 0) {
            ++*g_004a4330;
            fn_00422a47(g_004a3228, 3);
            g_004a3228 = 0;
            fn_00440804(0x3f3);
        }
        fn_0041d2bd(p, 0);
        if (flags & 1)
            fn_00482850(p);
    }
}
