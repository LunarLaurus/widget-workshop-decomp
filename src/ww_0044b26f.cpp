// 0x0044b26f MATCH flags=-3 -r- size=102
struct Obj;  // GUESS
struct Vt { void* s0; };  // GUESS
struct Obj { Vt* vt; };  // GUESS
extern char g_00499fec[];
extern int* g_004a4330;
extern short g_00499fa4;  // GUESS: a use count shared by the class
extern void* g_004a3248;  // GUESS: a shared resource
extern void fn_00422a47(void*, int);  // GUESS: release
extern void fn_0041d2bd(Obj*, int);
extern void fn_00482850(Obj*);  // GUESS: operator delete
// refs: call 0x00422a47, call 0x0041d2bd, call 0x00482850, data 0x00499cbe, data 0x00499c80, data 0x004a3224, data 0x004a4330
void fn_0044b26f(Obj* p, int flags)  // GUESS: destructor with a delete flag
{
    --*g_004a4330;
    if (p) {
        p->vt = (Vt*)g_00499fec;
        --g_00499fa4;
        if (g_00499fa4 == 0) {
            ++*g_004a4330;
            fn_00422a47(g_004a3248, 3);
            g_004a3248 = 0;
        }
        fn_0041d2bd(p, 0);
        if (flags & 1)
            fn_00482850(p);
    }
}
