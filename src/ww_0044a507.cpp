// 0x0044a507 MATCH flags=-3 -r- size=111
// refs: 0x00422a47 releases a shared object, 0x0041d2bd base destructor, 0x00482850 operator delete, data 0x00499eba 0x00499e7c 0x004a3240 0x004a4330
struct Vt { void* s0; };  // GUESS
struct Obj { Vt* vt; };  // GUESS
extern char g_00499eba[];
extern unsigned short g_00499e7c;
extern void* g_004a3240;
extern int* g_004a4330;
extern void fn_00422a47(void*, int);  // GUESS: releases a shared object
extern void fn_0041d2bd(Obj*, int);  // GUESS: base destructor
extern void fn_00482850(void*);  // GUESS: operator delete
extern void fn_0044a788(Obj*);  // GUESS
void fn_0044a507(Obj* p, int flags)  // GUESS: destructor of a class that shares one resource between all its instances
{
    --*g_004a4330;
    if (p) {
        p->vt = (Vt*)g_00499eba;
        g_00499e7c--;
        if (g_00499e7c == 0) {
            ++*g_004a4330;
            fn_00422a47(g_004a3240, 3);
            g_004a3240 = 0;
        }
        fn_0044a788(p);
        fn_0041d2bd(p, 0);
        if (flags & 1)
            fn_00482850(p);
    }
}
