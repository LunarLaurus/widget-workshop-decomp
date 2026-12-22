// 0x0041c976 MATCH flags=-3 -r- size=85
// refs: 0x004117e3 a count, 0x00411802 the nth node, 0x004118e5 its object, slot 7 of the item's virtual table
struct Node;  // GUESS
struct Item;  // GUESS
struct Vt { void* s[7]; int (*f7)(Item*); };  // GUESS
struct Item { Vt* vt; };  // GUESS
struct Obj { char pad_00[0x6e]; char list[1]; };  // GUESS: a list at 0x6e
extern short fn_004117e3(void*);  // GUESS: the number of nodes
extern Node* fn_00411802(void*, unsigned short);  // GUESS: the nth node
extern Item* fn_004118e5(Node*);  // GUESS: a node's object
int fn_0041c976(Obj* o, unsigned short i)  // GUESS: asks the ith item, 0 when there is none
{
    Item* item;
    Node* n;
    if (fn_004117e3(o->list) <= i)
        return 0;
    n = fn_00411802(o->list, i);
    item = fn_004118e5(n);
    return item->vt->f7(item);
}
