// 0x00475905 MATCH flags=-3 -r- size=108
// refs: 0x00475995 unlinks, 0x0046c070 and 0x0046b412 destructors of members, 0x00472da0 base destructor, 0x00482850 operator delete, data 0x004a01bc 0x004a4330
struct Vt { void* s0; };  // GUESS
struct Obj { Vt* vt; char pad_04[0x60]; char f64[0x44]; char fa8[1]; };  // GUESS
extern char g_004a01bc[];
extern int* g_004a4330;
extern void fn_00475995(Obj*);  // GUESS: unlinks an object
extern void fn_0046c070(void*, int);  // GUESS: destructor of a member
extern void fn_0046b412(void*, int);  // GUESS: destructor of a member
extern void fn_00472da0(Obj*, int);  // GUESS: base destructor
extern void fn_00482850(void*);  // GUESS: operator delete
void fn_00475905(Obj* p, int flags)  // GUESS: destructor with a delete flag
{
    void* t;
    --*g_004a4330;
    if (p) {
        p->vt = (Vt*)g_004a01bc;
        fn_00475995(p);
        fn_0046c070(p->fa8, 2);
        fn_0046b412(p->f64, 2);
        fn_00472da0(p, 0);
        if (flags & 1) {
            t = p;
            fn_00482850(t);
        }
    }
}
