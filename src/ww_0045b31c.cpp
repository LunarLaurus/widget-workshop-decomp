// OPEN: not yet the target's code. DISTANCE order=193 size=195 slots=96 regs_local=0 regs_eval=1 bytes=257
// 0x0045b31c OPEN flags=-3 -r- size=514
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
// refs: 0x0041195a SetRect, 0x004117ce first and 0x004118d0 next node, 0x004118e5 its object, 0x0041e846 0x0041e4bd 0x00411a0f 0x00411b5f 0x0043beac
struct Rect { short top; short left; short bottom; short right; };  // GUESS: a Mac-style Rect
struct Point { short v; short h; };  // GUESS: a Mac-style Point
struct Node;  // GUESS
struct Item;  // GUESS
struct Obj { char pad_00[0x10]; char list1[0xa]; char list2[1]; };  // GUESS: lists at 0x10 and 0x1a
extern void fn_0041195a(Rect*, short, short, short, short);  // GUESS: SetRect
extern Node* fn_004117ce(void*);  // GUESS: first node
extern Node* fn_004118d0(Node*);  // GUESS: next node
extern Item* fn_004790a9(Node*);  // GUESS: a node's object
extern Point* fn_0047bcd0(Item*);  // GUESS: an object's offset
extern Rect* fn_0041e4bd(Item*);  // GUESS: an object's rectangle
extern void fn_00411a0f(Rect*, Rect*);  // GUESS: copies a rectangle
extern void fn_00478893(Rect*, Rect*);  // GUESS: unions a rectangle into another
extern void fn_00484ac9(Rect*, Item*);  // GUESS: an object's bounds
Rect* fn_0045b31c(Rect* out, Obj* o)  // GUESS: the union of the bounds of every item of both lists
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
    fn_0041195a(&u, 0, 0, 0, 0);
    u.top = u.left = u.right = u.bottom = 0;
    n = fn_004117ce(o->list1);
    while (n) {
        it = fn_004790a9(n);
        off = fn_0047bcd0(it);
        rp = fn_0041e4bd(it);
        fn_00411a0f(&r2, rp);
        fn_0041195a(&r2, r2.left + off->h, r2.top + off->v, r2.right + off->h, r2.bottom + off->v);
        fn_00411a0f(&t1, &r2);
        fn_00478893(&u, &t1);
        n = fn_004118d0(n);
    }
    n = fn_004117ce(o->list2);
    while (n) {
        it2 = fn_004790a9(n);
        fn_00484ac9(&t2, it2);
        fn_00478893(&u, &t2);
        n = fn_004118d0(n);
    }
    fn_00411a0f(out, &u);
    return out;
}
