// 0x0042391d MATCH flags=-3 -r- size=96
// refs: call 0x004117ce, call 0x004118e5, call 0x004118d0
struct Key { int i; Key(const Key& o) { i = o.i; } };  // GUESS: a 4-byte value with an inline copy constructor (passed by value through a temporary)
struct Obj;  // GUESS
struct Vt { void* s0; void* s1; void* s2; void* s3; void* s4; void* s5; char (*f6)(Obj*, Key); };  // GUESS
struct Obj { Vt* vt; };  // GUESS
struct Node;  // GUESS
struct Holder { char pad_00[0x10]; int f10; };  // GUESS: holds a list at 0x10
extern Node* fn_004117ce(void*);  // GUESS: the first node of a list
extern Node* fn_004118d0(Node*);  // GUESS: the next node
extern Obj* fn_004118e5(Node*);  // GUESS: the object of a node
Node* fn_0042391d(Holder* h, Key pt)  // GUESS: the first node whose object accepts the point
{
    Node* n;
    Obj* o;
    for (n = fn_004117ce(&h->f10); n != 0; n = fn_004118d0(n)) {
        o = fn_004118e5(n);
        if (o->vt->f6(o, pt))
            return n;
    }
    return 0;
}
