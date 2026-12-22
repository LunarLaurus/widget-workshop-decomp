// 0x00468137 MATCH flags=-3 -r- size=50
// refs: call 0x0046c057
struct Str { char* f0; int f4; int f8; };  // GUESS: a growable string (buffer, length, capacity)
struct Obj;  // GUESS
struct Vt { void* s[17]; void (*f17)(Obj*); };  // GUESS
struct Obj { Vt* vt; char pad_04[0x24]; Str f28; char pad_34[0x20]; int f54; };  // GUESS
extern void fn_0046c057(Str*);  // GUESS: frees the old buffer
int fn_00468137(Obj* p)  // GUESS: resets the object's text
{
    if (p->f54) {
    }
    p->vt->f17(p);
    fn_0046c057(&p->f28);
    p->f54 = 0;
    return 1;
}
