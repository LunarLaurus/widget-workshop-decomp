// 0x0042fab2 MATCH flags=-3 -r- size=137
// refs: 0x00422a47 releases a shared object, 0x00461630 and 0x00436fd5 destructors of members, 0x00472da0 base destructor, 0x00482850 operator delete, data 0x0049452c 0x004a4330
struct Vt { void* s0; };  // GUESS
struct Obj { Vt* vt; char pad_04[0x2c]; char f30[0x474]; void* f4a4; char f4a8[1]; };  // GUESS
extern char g_0049452c[];
extern int* g_004a4330;
extern void fn_00422a47(void*, int);  // GUESS: releases a shared object
extern void fn_00461630(void*, int);  // GUESS: destructor of a member
extern void fn_00436fd5(void*, int);  // GUESS: destructor of a member
extern void fn_00472da0(Obj*, int);  // GUESS: base destructor
extern void fn_00482850(void*);  // GUESS: operator delete
void fn_0042fab2(Obj* p, int flags)  // GUESS: destructor with a delete flag
{
    void* t;
    --*g_004a4330;
    if (p) {
        p->vt = (Vt*)g_0049452c;
        if (p->f4a4) {
            ++*g_004a4330;
            fn_00422a47(p->f4a4, 3);
        }
        fn_00461630(p->f4a8, 2);
        fn_00436fd5(p->f30, 2);
        fn_00472da0(p, 0);
        if (flags & 1) {
            t = p;
            fn_00482850(t);
        }
    }
}
