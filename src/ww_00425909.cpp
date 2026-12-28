// OPEN: not yet the target's code. DISTANCE order=216 size=542 slots=86 regs_local=0 regs_eval=1 bytes=96
// 0x00425909 OPEN flags=-3 -r- size=675
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
// refs: 0x0041195a SetRect, 0x004117ce first and 0x004118d0 next node, 0x004118e5 its object, 0x0041e846 0x0041e4bd 0x00411a0f 0x00411b5f 0x0043beac
struct Rect { short top; short left; short bottom; short right; };  // GUESS: a Mac-style Rect
struct Point { short v; short h; };  // GUESS: a Mac-style Point
struct Node;  // GUESS
struct Item;  // GUESS
struct Obj { char pad_00[0x10]; char list1[0xa]; char list2[1]; };  // GUESS: lists at 0x10 and 0x1a
extern void fn_00432683(Rect*, short, short, short, short);  // GUESS: SetRect
extern Node* fn_00425eaa(void*);  // GUESS: first node
extern Node* fn_0043d0b3(Node*);  // GUESS: next node
extern Item* fn_0047260b(Node*);  // GUESS: a node's object
extern Point* fn_00425c6d(Item*);  // GUESS: an object's offset
extern Rect* fn_0042533a(Item*);  // GUESS: an object's rectangle
extern void fn_0042391d(Rect*, Rect*);  // GUESS: copies a rectangle
extern void fn_0043c8a4(Rect*, Rect*);  // GUESS: unions a rectangle into another
extern void fn_0043beac(Rect*, Item*);  // GUESS: an object's bounds
Rect* fn_00425909(Rect* out, Obj* o)  // GUESS: the union of the bounds of every item of both lists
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
    fn_00432683(&u, 0, 0, 0, 0);
    u.top = u.left = u.right = u.bottom = 0;
    n = fn_00425eaa(o->list1);
    while (n) {
        it = fn_0047260b(n);
        off = fn_00425c6d(it);
        rp = fn_0042533a(it);
        fn_0042391d(&r2, rp);
        fn_00432683(&r2, r2.left + off->h, r2.top + off->v, r2.right + off->h, r2.bottom + off->v);
        fn_0042391d(&t1, &r2);
        fn_0043c8a4(&u, &t1);
        n = fn_0043d0b3(n);
    }
    n = fn_00425eaa(o->list2);
    while (n) {
        it2 = fn_0047260b(n);
        fn_0043beac(&t2, it2);
        fn_0043c8a4(&u, &t2);
        n = fn_0043d0b3(n);
    }
    fn_0042391d(out, &u);
    return out;
}
