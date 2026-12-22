// 0x00452459 MATCH flags=-3 -r- size=84
// refs: 0x0041e50a 0x0045238c 0x0041e6cf members, slot 3 of the object's virtual table
#pragma pack(1)
struct Obj;  // GUESS
struct Vt { void* s0; void* s1; void* s2; void (*f3)(Obj*); };  // GUESS
struct Obj { Vt* vt; char pad_04[0x142]; double f146; };  // GUESS
#pragma pack()
extern void fn_0041e50a(Obj*);  // GUESS
extern double fn_0045238c(Obj*);  // GUESS
extern void fn_0041e6cf(Obj*, int);  // GUESS
void fn_00452459(Obj* o)  // GUESS: recalculates the value and notifies
{
    fn_0041e50a(o);
    o->f146 = fn_0045238c(o);
    if (o->f146 != 0.0f)
        fn_0041e6cf(o, 0);
    o->vt->f3(o);
}
