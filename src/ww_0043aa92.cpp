// 0x0043aa92 MATCH flags=-3 -r- size=271
// refs: 0x0041e167 a point of an object, 0x004117ce first and 0x004118d0 next node, 0x004118e5 its object, 0x0043cef1 an object's point
struct Point { short v; short h; Point() {} };  // GUESS: a Mac-style Point
struct Node;  // GUESS
struct Item;  // GUESS
#pragma pack(1)
struct Obj { Item* f0; Item* f4; short f8; short fa; Point fc; char pad_10[1]; char list[1]; };  // GUESS
#pragma pack()
extern Point fn_0041e167(Item*, short);  // GUESS: the point of an object for a slot
extern Node* fn_004117ce(void*);  // GUESS: first node
extern Node* fn_004118d0(Node*);  // GUESS: next node
extern Item* fn_004118e5(Node*);  // GUESS: a node's object
extern Point* fn_0043cef1(Item*);  // GUESS: an object's point
void fn_0043aa92(Obj* o, short idx, Point* first, Point* second)  // GUESS: finds the points of the items idx and idx - 1
{
    short i;
    Point p;
    Node* n;
    Item* it;
    p.h = 0;
    p.v = 0;
    if (o->f0) {
        Point t = fn_0041e167(o->f0, o->f8);
        *first = t;
    } else {
        Point& r = o->fc;
        *first = r;
    }
    if (o->f4) {
        Point t = fn_0041e167(o->f4, o->fa);
        *second = t;
    } else {
        Point& r = o->fc;
        *second = r;
    }
    n = fn_004117ce(o->list);
    i = 0;
    while (n) {
        it = fn_004118e5(n);
        Point& r = *fn_0043cef1(it);
        p = r;
        if (idx == i)
            *second = p;
        else if (idx - 1 == i)
            *first = p;
        n = fn_004118d0(n);
        i++;
    }
}
