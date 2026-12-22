// 0x0041c1f9 MATCH flags=-3 -r- size=32
// refs: 0x00411802 the nth node, 0x004118e5 its object
struct Node;  // GUESS
struct Item;  // GUESS
struct Obj { char pad_00[0x78]; char list[1]; };  // GUESS: a list at 0x78
extern Node* fn_00411802(void*, unsigned short);  // GUESS: the nth node
extern Item* fn_004118e5(Node*);  // GUESS: a node's object
Item* fn_0041c1f9(Obj* o, unsigned short i)  // GUESS: the ith item
{
    return fn_004118e5(fn_00411802(o->list, i));
}
