// 0x00474278 MATCH flags=-3 -r- size=96
// refs: call 0x004740ec
struct Obj;  // GUESS
struct Vt { void* s[27]; int (*f27)(Obj*); };  // GUESS
struct Obj { Vt* vt; char pad_04[0x18]; int f1c; };  // GUESS
extern Obj* fn_004740ec(Obj*);  // GUESS: the first parent whose object answers yes
Obj* fn_00474278(Obj* p)  // GUESS: the topmost such parent
{
    Obj* top;
    Obj* q;
    if (p == 0 || p->f1c == 0)
        return 0;
    top = p;
    if (!p->vt->f27(p))
        top = fn_004740ec(p);
    if (top) {
        while ((q = fn_004740ec(top)) != 0)
            top = q;
    }
    return top;
}
