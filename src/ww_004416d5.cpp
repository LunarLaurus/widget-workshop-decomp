// 0x004416d5 MATCH flags=-3 -r- size=111
// refs: 0x00422a47 releases a shared object, 0x0041d2bd base destructor, 0x00482850 operator delete, data 0x00499116 0x004990d4 0x004a30f4 0x004a4330
struct Vt { void* s0; };  // GUESS
struct Obj { Vt* vt; };  // GUESS
extern char g_00499116[];
extern unsigned short g_004990d4;
extern void* g_004a30f4;
extern int* g_004a4330;
extern void fn_00422a47(void*, int);  // GUESS: releases a shared object
extern void fn_0041d2bd(Obj*, int);  // GUESS: base destructor
extern void fn_00482850(void*);  // GUESS: operator delete
extern void fn_00441962(Obj*);  // GUESS
void fn_004416d5(Obj* p, int flags)  // GUESS: destructor of a class that shares one resource between all its instances
{
    --*g_004a4330;
    if (p) {
        p->vt = (Vt*)g_00499116;
        g_004990d4--;
        if (g_004990d4 == 0) {
            ++*g_004a4330;
            fn_00422a47(g_004a30f4, 3);
            g_004a30f4 = 0;
        }
        fn_00441962(p);
        fn_0041d2bd(p, 0);
        if (flags & 1)
            fn_00482850(p);
    }
}
