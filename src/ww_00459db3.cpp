// OPEN: not yet the target's code. DISTANCE order=202 size=233 slots=83 regs_local=3 regs_eval=1 bytes=264
// 0x00459db3 OPEN flags=-3 -r- size=565
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
// refs: 0x0041195a SetRect, 0x004117ce first and 0x004118d0 next node, 0x004118e5 its object, 0x0041e846 0x0041e4bd 0x00411a0f 0x00411b5f 0x0043beac
struct Rect { short top; short left; short bottom; short right; };  // GUESS: a Mac-style Rect
struct Point { short v; short h; };  // GUESS: a Mac-style Point
struct Node;  // GUESS
struct Item;  // GUESS
struct Obj { char pad_00[0x10]; char list1[0xa]; char list2[1]; };  // GUESS: lists at 0x10 and 0x1a
extern void fn_004695bc(Rect*, short, short, short, short);  // GUESS: SetRect
extern Node* fn_0047c89c(void*);  // GUESS: first node
extern Node* fn_004118d0(Node*);  // GUESS: next node
extern Item* fn_0043e170(Node*);  // GUESS: a node's object
extern Point* fn_00459d98(Item*);  // GUESS: an object's offset
extern Rect* fn_0041e4bd(Item*);  // GUESS: an object's rectangle
extern void fn_0041c1d9(Rect*, Rect*);  // GUESS: copies a rectangle
extern void fn_00482850(Rect*, Rect*);  // GUESS: unions a rectangle into another
extern void fn_0043beac(Rect*, Item*);  // GUESS: an object's bounds
Rect* fn_00459db3(Rect* out, Obj* o)  // GUESS: the union of the bounds of every item of both lists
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
    fn_004695bc(&u, 0, 0, 0, 0);
    u.top = u.left = u.right = u.bottom = 0;
    n = fn_0047c89c(o->list1);
    while (n) {
        it = fn_0043e170(n);
        off = fn_00459d98(it);
        rp = fn_0041e4bd(it);
        fn_0041c1d9(&r2, rp);
        fn_004695bc(&r2, r2.left + off->h, r2.top + off->v, r2.right + off->h, r2.bottom + off->v);
        fn_0041c1d9(&t1, &r2);
        fn_00482850(&u, &t1);
        n = fn_004118d0(n);
    }
    n = fn_0047c89c(o->list2);
    while (n) {
        it2 = fn_0043e170(n);
        fn_0043beac(&t2, it2);
        fn_00482850(&u, &t2);
        n = fn_004118d0(n);
    }
    fn_0041c1d9(out, &u);
    return out;
}
