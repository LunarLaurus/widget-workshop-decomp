// 0x0045f830 MATCH flags=-3 -r- size=106
// refs: call 0x0046c933
struct Obj;  // GUESS
struct Vt { void* s[19]; Obj* (*f13)(Obj*); void* t[7]; int (*f1b)(Obj*); };  // GUESS
struct Child;  // GUESS
struct CVt { void* s[17]; void (*f11)(Child*, int); };  // GUESS
struct Child { CVt* vt; };  // GUESS
struct Obj { Vt* vt; char pad_04[0x5c]; Child* f60; };  // GUESS
extern Obj* fn_0046c933();  // GUESS: the current thread's object
void fn_0045f830(int a, int b)  // GUESS: forwards a call to the current object's child
{
    Obj* cur;
    Obj* t;
    Obj* o;
    cur = fn_0046c933() ? (t = fn_0046c933(), t->vt->f13(t)) : 0;
    if (cur && cur->vt->f1b(cur)) {
        o = cur;
        if (o->f60)
            o->f60->vt->f11(o->f60, b);
    }
}
