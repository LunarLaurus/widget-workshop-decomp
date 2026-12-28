// OPEN: not yet the target's code. DISTANCE order=295 size=656 slots=75 regs_local=0 regs_eval=1 bytes=177
// 0x00414102 OPEN flags=-3 -r- size=912
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
// refs: 0x0041195a SetRect, 0x004117ce first and 0x004118d0 next node, 0x004118e5 its object, 0x0041e846 0x0041e4bd 0x00411a0f 0x00411b5f 0x0043beac
struct Rect { short top; short left; short bottom; short right; };  // GUESS: a Mac-style Rect
struct Point { short v; short h; };  // GUESS: a Mac-style Point
struct Node;  // GUESS
struct Item;  // GUESS
struct Obj { char pad_00[0x10]; char list1[0xa]; char list2[1]; };  // GUESS: lists at 0x10 and 0x1a
extern void fn_00482acc(Rect*, short, short, short, short);  // GUESS: SetRect
extern Node* fn_0047e4b4(void*);  // GUESS: first node
extern Node* fn_00482850(Node*);  // GUESS: next node
extern Item* fn_004118e5(Node*);  // GUESS: a node's object
extern Point* fn_0041e846(Item*);  // GUESS: an object's offset
extern Rect* fn_0047e720(Item*);  // GUESS: an object's rectangle
extern void fn_0047e4b4(Rect*, Rect*);  // GUESS: copies a rectangle
extern void fn_0047e4b4(Rect*, Rect*);  // GUESS: unions a rectangle into another
extern void fn_0043beac(Rect*, Item*);  // GUESS: an object's bounds
Rect* fn_00414102(Rect* out, Obj* o)  // GUESS: the union of the bounds of every item of both lists
{
    Rect u;
    Node* n;
    Item* it;
    Rect t1;
    Point* off;
    Rect* rp;
    Rect r2;
    Item* it2;
    Rect t2;
    fn_00482acc(&u, 0, 0, 0, 0);
    u.top = u.left = u.right = u.bottom = 0;
    n = fn_0047e4b4(o->list1);
    while (n) {
        it = fn_004118e5(n);
        off = fn_0041e846(it);
        rp = fn_0047e720(it);
        fn_0047e4b4(&r2, rp);
        fn_00482acc(&r2, r2.left + off->h, r2.top + off->v, r2.right + off->h, r2.bottom + off->v);
        fn_0047e4b4(&t1, &r2);
        fn_0047e4b4(&u, &t1);
        n = fn_00482850(n);
    }
    n = fn_0047e4b4(o->list2);
    while (n) {
        it2 = fn_004118e5(n);
        fn_0043beac(&t2, it2);
        fn_0047e4b4(&u, &t2);
        n = fn_00482850(n);
    }
    fn_0047e4b4(out, &u);
    return out;
}
