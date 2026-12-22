// 0x0043ae7c MATCH flags=-3 -r- size=31
struct Obj;  // GUESS
struct Vt { void* s[13]; void (*f13)(Obj*, short); };  // GUESS
struct Obj { Vt* vt; };  // GUESS
struct Holder { Obj* f0; char pad_04[4]; short f8; };  // GUESS
void fn_0043ae7c(Holder* p)  // GUESS: forwards the holder's short value to its object
{
    p->f0->vt->f13(p->f0, p->f8);
}
