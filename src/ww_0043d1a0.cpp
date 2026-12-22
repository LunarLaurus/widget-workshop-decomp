// 0x0043d1a0 MATCH flags=-3 -r- size=105
// refs: 0x00422a47 releases a shared object, 0x00436fd5 destructor of a member, 0x00482850 operator delete, data 0x004a4330
#pragma pack(1)
struct Obj { short f0; char pad_02[8]; int fa; int fe; char f12[1]; };  // GUESS
#pragma pack()
extern int* g_004a4330;
extern void fn_00422a47(int, int);  // GUESS: releases a shared object
extern void fn_00436fd5(void*, int);  // GUESS: destructor of a member
extern void fn_00482850(void*);  // GUESS: operator delete
void fn_0043d1a0(Obj* p, int flags)  // GUESS: destructor with a delete flag
{
    --*g_004a4330;
    if (p) {
        ++*g_004a4330;
        fn_00422a47(p->fe, 3);
        if (p->f0) {
            ++*g_004a4330;
            fn_00422a47(p->fa, 3);
        }
        fn_00436fd5(p->f12, 2);
        if (flags & 1)
            fn_00482850(p);
    }
}
