// 0x0041c7d1 MATCH flags=-3 -r- size=82
// refs: 0x004117e3 a count, 0x00411802 the nth node, 0x004118e5 its object, 0x0041a49b
struct Node;  // GUESS
struct Item;  // GUESS
struct Obj { char pad_00[0x78]; char list[1]; };  // GUESS: a list at 0x78
extern short fn_004117e3(void*);  // GUESS: the number of nodes
extern Node* fn_00411802(void*, unsigned short);  // GUESS: the nth node
extern Item* fn_004118e5(Node*);  // GUESS: a node's object
extern char* fn_0041a49b(Item*);  // GUESS: the text of an item
char* fn_0041c7d1(Obj* o, unsigned short i)  // GUESS: the text of the ith item, or nothing
{
    Item* item;
    Node* n;
    if (fn_004117e3(o->list) <= i)
        return 0;
    n = fn_00411802(o->list, i);
    item = fn_004118e5(n);
    return fn_0041a49b(item);
}
