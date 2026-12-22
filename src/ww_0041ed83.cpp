// 0x0041ed83 MATCH flags=-3 -r- size=26
struct Obj;  // GUESS
struct Vt { void* s0; void* s1; void* s2; void (*f3)(Obj*); };  // GUESS
struct Obj { Vt* vt; char pad_04[8]; char fc; };  // GUESS
void fn_0041ed83(Obj* o, char v)  // GUESS: sets the flag and tells the object (virtual)
{
    o->fc = v;
    o->vt->f3(o);
}
