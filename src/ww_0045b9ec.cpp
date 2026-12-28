// OPEN: not yet the target's code. DISTANCE order=165 size=117 slots=74 regs_local=0 regs_eval=1 bytes=249
// 0x0045b9ec OPEN flags=-3 -r- size=431
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
// refs: 0x0041195a SetRect, 0x004117ce first and 0x004118d0 next node, 0x004118e5 its object, 0x0041e846 0x0041e4bd 0x00411a0f 0x00411b5f 0x0043beac
struct Rect { short top; short left; short bottom; short right; };  // GUESS: a Mac-style Rect
struct Point { short v; short h; };  // GUESS: a Mac-style Point
struct Node;  // GUESS
struct Item;  // GUESS
struct Obj { char pad_00[0x10]; char list1[0xa]; char list2[1]; };  // GUESS: lists at 0x10 and 0x1a
extern void fn_0047bddc(Rect*, short, short, short, short);  // GUESS: SetRect
extern Node* fn_0048480b(void*);  // GUESS: first node
extern Node* fn_004118d0(Node*);  // GUESS: next node
extern Item* fn_004118e5(Node*);  // GUESS: a node's object
extern Point* fn_00478893(Item*);  // GUESS: an object's offset
extern Rect* fn_0041794d(Item*);  // GUESS: an object's rectangle
extern void fn_0041195a(Rect*, Rect*);  // GUESS: copies a rectangle
extern void fn_00411a0f(Rect*, Rect*);  // GUESS: unions a rectangle into another
extern void fn_0047bcd0(Rect*, Item*);  // GUESS: an object's bounds
Rect* fn_0045b9ec(Rect* out, Obj* o)  // GUESS: the union of the bounds of every item of both lists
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
    fn_0047bddc(&u, 0, 0, 0, 0);
    u.top = u.left = u.right = u.bottom = 0;
    n = fn_0048480b(o->list1);
    while (n) {
        it = fn_004118e5(n);
        off = fn_00478893(it);
        rp = fn_0041794d(it);
        fn_0041195a(&r2, rp);
        fn_0047bddc(&r2, r2.left + off->h, r2.top + off->v, r2.right + off->h, r2.bottom + off->v);
        fn_0041195a(&t1, &r2);
        fn_00411a0f(&u, &t1);
        n = fn_004118d0(n);
    }
    n = fn_0048480b(o->list2);
    while (n) {
        it2 = fn_004118e5(n);
        fn_0047bcd0(&t2, it2);
        fn_00411a0f(&u, &t2);
        n = fn_004118d0(n);
    }
    fn_0041195a(out, &u);
    return out;
}
