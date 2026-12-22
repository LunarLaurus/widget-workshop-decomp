// 0x00423e3f MATCH flags=-3 -r- size=132
// refs: 0x00432683 which sub-object is current, 0x00426313, 0x0042391d, 0x004118e5, slot 5 of the item's virtual table, data 0x004a2864
struct Key { int i; Key(const Key& o) { i = o.i; } };  // GUESS: a 4-byte value with an inline copy constructor
struct Node;  // GUESS
struct Item;  // GUESS
struct Vt { void* s[5]; void (*f5)(Item*, Key, short, char); };  // GUESS
struct Item { Vt* vt; };  // GUESS
struct Obj;  // GUESS
extern int g_004a2864;
extern unsigned short fn_00432683(int);  // GUESS: which sub-object is current
extern void fn_00426313(Obj*, Key, short, char);  // GUESS
extern Node* fn_0042391d(Obj*, Key);  // GUESS: the node of a key
extern Item* fn_004118e5(Node*);  // GUESS: a node's object
void fn_00423e3f(Obj* o, Key k, unsigned short s, char c)  // GUESS: forwards to the object itself or to the item of a key
{
    Node* n;
    Item* item;
    switch (fn_00432683(g_004a2864)) {
    case 2:
        fn_00426313(o, k, s, c);
        break;
    default:
        n = fn_0042391d(o, k);
        if (n) {
            item = fn_004118e5(n);
            item->vt->f5(item, k, s, c);
        }
    }
}
