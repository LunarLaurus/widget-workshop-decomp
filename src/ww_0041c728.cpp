// 0x0041c728 MATCH flags=-3 -r- size=83
// refs: 0x004117e3 a count, 0x00411802 the nth node, 0x004118e5 its object, 0x0041a504
struct Node;  // GUESS
struct Item;  // GUESS
struct Obj { char pad_00[0x78]; char list[1]; };  // GUESS: a list at 0x78
extern short fn_004117e3(void*);  // GUESS: the number of nodes
extern Node* fn_00411802(void*, unsigned short);  // GUESS: the nth node
extern Item* fn_004118e5(Node*);  // GUESS: a node's object
extern void fn_0041a504(Item*, int);  // GUESS
void fn_0041c728(Obj* o, unsigned short i, int v)  // GUESS: passes v to the ith item
{
    Item* item;
    Node* n;
    if (fn_004117e3(o->list) > i) {
        n = fn_00411802(o->list, i);
        item = fn_004118e5(n);
        fn_0041a504(item, v);
    }
}
