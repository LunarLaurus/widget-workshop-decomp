// 0x0043a9d2 MATCH flags=-3 -r- size=102
// refs: 0x004117ce first and 0x004118d0 next node, 0x004118e5 its object
struct Point {  // GUESS: a Mac-style Point
    short v;
    short h;
    Point() { h = 0; v = 0; }
};
struct Node;  // GUESS
struct Item;  // GUESS
struct Obj { char pad_00[0x11]; char list[1]; };  // GUESS: a list at 0x11
extern Node* fn_004117ce(void*);  // GUESS: first node
extern Node* fn_004118d0(Node*);  // GUESS: next node
extern Item* fn_004118e5(Node*);  // GUESS: a node's object
short fn_0043a9d2(Obj* o, Item* wanted)  // GUESS: the index of an item in the list, or -2
{
    short i;
    Point unused;
    Node* n;
    Item* item;
    n = fn_004117ce(o->list);
    i = 0;
    if (n) {
        do {
            item = fn_004118e5(n);
            if (item == wanted)
                return i;
            n = fn_004118d0(n);
            i++;
        } while (n);
    }
    return -2;
}
