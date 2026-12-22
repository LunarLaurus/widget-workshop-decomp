// 0x00465bd5 MATCH flags=-3 -r- size=37
// refs: slot 26 of the object's virtual table
struct Obj;  // GUESS
struct Vt { void* s[26]; void (*f26)(Obj*, int, int, int, int, int, int, int); };  // GUESS
struct Obj { Vt* vt; };  // GUESS
void fn_00465bd5(Obj* o, int a, int b, int c, int d)  // GUESS: calls virtual slot 26 with zeros in between
{
    o->vt->f26(o, a, b, 0, 0, c, d, 0);
}
