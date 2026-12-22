// 0x0045fd84 MATCH flags=-3 -r- size=83
// refs: 0x004601f6 a member, slot 3 of the child's virtual table, data 0x0049cb09 0x0049cb12 (two names)
struct Child;  // GUESS
struct CVt { void* s0; void* s1; void* s2; void (*f3)(Child*); };  // GUESS
struct Child { CVt* vt; };  // GUESS
struct Obj { char pad_00[0x9c]; Child* f9c; char pad_a0[0x20]; int fc0; };  // GUESS
extern void fn_004601f6(Obj*, const char*, const char*, int);  // GUESS: stores a setting
void fn_0045fd84(Obj* o)  // GUESS: tells the child and saves the setting
{
    if (o->f9c)
        o->f9c->vt->f3(o->f9c);
    if (o->fc0)
        fn_004601f6(o, "Settings", "PreviewPages", o->fc0);
}
