// 0x0041c0d4 MATCH flags=-3 -r- size=87
// refs: 0x004117e3 a count, 0x00411802 the nth node, 0x004118e5 its object, slot 8 of the item's virtual table
struct Node;  // GUESS
struct Item;  // GUESS
struct Vt { void* s[8]; void (*f8)(Item*, char); };  // GUESS
struct Item { Vt* vt; };  // GUESS
struct Obj { char pad_00[0x50]; char list[1]; };  // GUESS: a list at 0x50
extern short fn_004117e3(void*);  // GUESS: the number of nodes
extern Node* fn_00411802(void*, unsigned short);  // GUESS: the nth node
extern Item* fn_004118e5(Node*);  // GUESS: a node's object
void fn_0041c0d4(Obj* o, unsigned short i, char v)  // GUESS: passes v to the ith item
{
    Item* item;
    Node* n;
    if (fn_004117e3(o->list) > i) {
        n = fn_00411802(o->list, i);
        item = fn_004118e5(n);
        item->vt->f8(item, v);
    }
}
