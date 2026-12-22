// 0x0044d36a MATCH flags=-3 -r- size=135
// refs: 0x00422a47 releases a shared object, 0x004114eb 0x0041206d 0x00440804 0x0041d2bd 0x00482850, data 0x0049a3a8 0x004a3274 0x004a3278 0x004a327c 0x004a3282 0x004a4330
struct Vt { void* s0; };  // GUESS
struct Obj { Vt* vt; };  // GUESS
extern char g_0049a3a8[];
extern unsigned short g_004a3274;
extern void* g_004a3278;
extern char g_004a327c[];
extern char g_004a3282[];
extern int* g_004a4330;
extern void fn_00422a47(void*, int);  // GUESS: releases a shared object
extern void fn_004114eb(void*);  // GUESS
extern void fn_0041206d(void*);  // GUESS
extern void fn_00440804(int);  // GUESS
extern void fn_0041d2bd(Obj*, int);  // GUESS: base destructor
extern void fn_00482850(void*);  // GUESS: operator delete
void fn_0044d36a(Obj* p, int flags)  // GUESS: destructor of a class that shares one resource between all its instances
{
    --*g_004a4330;
    if (p) {
        p->vt = (Vt*)g_0049a3a8;
        g_004a3274--;
        if (g_004a3274 == 0) {
            ++*g_004a4330;
            fn_00422a47(g_004a3278, 3);
            g_004a3278 = 0;
            fn_004114eb(g_004a327c);
            fn_0041206d(g_004a3282);
            fn_00440804(0x403);
        }
        fn_0041d2bd(p, 0);
        if (flags & 1)
            fn_00482850(p);
    }
}
