// 0x0043adec MATCH flags=-3 -r- size=144
// refs: 0x0043b7ab 0x0043c1e8 0x0043ae7c 0x0043aef3 predicates on a holder, slots 10 and 12 of its object's virtual table
struct Obj;  // GUESS
struct Vt { void* s[10]; char (*f10)(Obj*, short); void* s11; double (*f12)(Obj*, short); };  // GUESS
struct Obj { Vt* vt; };  // GUESS
struct Holder { Obj* f0; char pad_04[4]; short f8; };  // GUESS
extern char fn_0043b7ab(Holder*);  // GUESS
extern char fn_0043c1e8(Holder*);  // GUESS
extern char fn_0043ae7c(Holder*);  // GUESS
extern int fn_0043aef3(Holder*);  // GUESS
unsigned char fn_0043adec(Holder* p)  // GUESS: the truth value of a holder, by the kind of value it holds
{
    if (fn_0043b7ab(p))
        return p->f0->vt->f10(p->f0, p->f8);
    if (fn_0043c1e8(p))
        return p->f0->vt->f12(p->f0, p->f8) != 0.0f;
    if (fn_0043ae7c(p))
        return fn_0043aef3(p) == 0 ? 0 : 1;
    return 0;
}
