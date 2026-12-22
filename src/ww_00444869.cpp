// 0x00444869 MATCH flags=-3 -r- size=54
#pragma pack(1)
struct Obj;  // GUESS
struct Vt { void* s0; void* s1; void* s2; void (*f3)(Obj*); };  // GUESS
struct Obj { Vt* vt; char pad_04[0x13d]; char f141; int f142; double f146; };  // GUESS
#pragma pack()
void fn_00444869(Obj* o)  // GUESS: marks the object, bumps its counter and tells it
{
    o->f141 = 1;
    o->f142++;
    o->f146 = o->f142;
    o->vt->f3(o);
}
