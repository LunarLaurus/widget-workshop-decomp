// 0x0046d636 MATCH flags=-3 -r- size=28
struct Obj;  // GUESS
struct Vt { void* s[38]; void (*f38)(Obj*, int, int, int); };  // GUESS
struct Obj { Vt* vt; };  // GUESS
void fn_0046d636(Obj* o)  // GUESS: calls virtual slot 38 with zeros
{
    o->vt->f38(o, 0, 0, 0);
}
