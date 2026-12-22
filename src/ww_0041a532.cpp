// 0x0041a532 MATCH flags=-3 -r- size=88
// refs: 0x004117ce first and 0x004118d0 next node, 0x004118e5 its object, slot 6 of the item's virtual table
struct Node;  // GUESS
struct Item;  // GUESS
struct Vt { void* s[6]; char (*f6)(Item*, short); };  // GUESS
struct Item { Vt* vt; };  // GUESS
extern Node* fn_004117ce(void*);  // GUESS: first node
extern Node* fn_004118d0(Node*);  // GUESS: next node
extern Item* fn_004118e5(Node*);  // GUESS: a node's object
Item* fn_0041a532(void* list, short key)  // GUESS: the first item that answers yes to the key
{
    Node* n;
    Item* item;
    for (n = fn_004117ce(list); n != 0; n = fn_004118d0(n)) {
        item = fn_004118e5(n);
        if (item->vt->f6(item, key))
            return item;
    }
    return 0;
}
