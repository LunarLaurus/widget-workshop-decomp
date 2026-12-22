// 0x00448dc6 MATCH flags=-3 -r- size=62
// refs: 0x0041e6cf, slot 3 of the object's virtual table
#pragma pack(1)
struct Obj;  // GUESS
struct Vt { void* s0; void* s1; void* s2; void (*f3)(Obj*); };  // GUESS
struct Obj { Vt* vt; char pad_04[0x13a]; char f13e; char pad_13f[0x58]; char f197; };  // GUESS
#pragma pack()
extern void fn_0041e6cf(Obj*, int);  // GUESS
void fn_00448dc6(Obj* o)  // GUESS: marks the object, once, and tells it
{
    if (!o->f13e) {
        o->f13e = 1;
        o->f197 = 1;
        fn_0041e6cf(o, 0);
        o->vt->f3(o);
    }
}
