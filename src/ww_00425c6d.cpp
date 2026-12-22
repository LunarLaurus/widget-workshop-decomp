// 0x00425c6d MATCH flags=-3 -r- size=97
// refs: call 0x004117ce, call 0x004118e5, call 0x0043c30a, call 0x004118d0
struct Key { int i; Key(const Key& o) { i = o.i; } };  // GUESS: a 4-byte value with an inline copy constructor
struct Node;  // GUESS
struct Obj;  // GUESS
struct Holder { char pad_00[0x1a]; int f1a; };  // GUESS: holds a list at 0x1a
extern Node* fn_004117ce(void*);  // GUESS: the first node of a list
extern Node* fn_004118d0(Node*);  // GUESS: the next node
extern Obj* fn_004118e5(Node*);  // GUESS: the object of a node
extern char fn_0043c30a(Obj*, Key, int*);  // GUESS: asks an object for the value of a key
int fn_00425c6d(Holder* h, Key k)  // GUESS: the first value any object in the list has for the key
{
    Node* n;
    Obj* o;
    int res;
    for (n = fn_004117ce(&h->f1a); n != 0; n = fn_004118d0(n)) {
        o = fn_004118e5(n);
        if (fn_0043c30a(o, k, &res))
            return res;
    }
    return 0;
}
