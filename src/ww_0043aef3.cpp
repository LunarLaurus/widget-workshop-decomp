// 0x0043aef3 MATCH flags=-3 -r- size=52
// refs: call 0x0043ae7c
struct Obj;  // GUESS
struct Vt { void* s[14]; char (*f14)(Obj*, short); };  // GUESS
struct Obj { Vt* vt; };  // GUESS
struct Holder { Obj* f0; char pad_04[4]; short f8; };  // GUESS
extern char fn_0043ae7c(Holder*);
char fn_0043aef3(Holder* p)  // GUESS: asks the object a second question if the first one was answered yes
{
    if (fn_0043ae7c(p))
        return p->f0->vt->f14(p->f0, p->f8);
    else
        return 0;
    return 0;
}
