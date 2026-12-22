// 0x0041ca72 MATCH flags=-3 -r- size=83
// refs: 0x004117e3 a count, 0x00411802 the nth node, 0x004118e5 its object, 0x00417de0
struct Node;  // GUESS
struct Item;  // GUESS
struct Obj { char pad_00[0x5a]; char list[1]; };  // GUESS: a list at 0x5a
extern short fn_004117e3(void*);  // GUESS: the number of nodes
extern Node* fn_00411802(void*, unsigned short);  // GUESS: the nth node
extern Item* fn_004118e5(Node*);  // GUESS: a node's object
extern void fn_00417de0(Item*, int);  // GUESS
void fn_0041ca72(Obj* o, unsigned short i, int x)  // GUESS: passes x to the ith item
{
    Item* item;
    Node* n;
    if (fn_004117e3(o->list) > i) {
        n = fn_00411802(o->list, i);
        item = fn_004118e5(n);
        fn_00417de0(item, x);
    }
}
