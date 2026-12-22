// 0x004253c8 MATCH flags=-3 -r- size=105
// refs: call 0x0043b780, call 0x0043ceae
#pragma pack(1)
struct Obj;  // GUESS
struct Vt { void* s0; void* s1; void* s2; void (*f3)(Obj*); };  // GUESS
struct Obj { Vt* vt; };  // GUESS
struct Owner { char pad_00[0x35]; int f35; char pad_39[2]; Obj* f3b; int f3f; };  // GUESS: owns three things, packed
#pragma pack()
extern void fn_0043b780(int);
extern int fn_0043ceae(int);  // GUESS
void fn_004253c8(Owner* p)  // GUESS: releases what the object owns
{
    if (p->f3b) {
        p->f3b->vt->f3(p->f3b);
        p->f3b = 0;
    }
    if (p->f35) {
        fn_0043b780(p->f35);
        p->f35 = 0;
    }
    if (p->f3f) {
        fn_0043b780(fn_0043ceae(p->f3f));
        p->f3f = 0;
    }
}
