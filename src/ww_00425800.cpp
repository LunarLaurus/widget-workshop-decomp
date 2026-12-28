// OPEN: not yet the target's code. DISTANCE order=175 size=302 slots=55 regs_local=0 regs_eval=2 bytes=191
// 0x00425800 OPEN flags=-3 -r- size=265
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
// refs: 0x00432683 which sub-object is current, 0x00426313, 0x0042391d, 0x004118e5, slot 5 of the item's virtual table, data 0x004a2864
struct Key { int i; Key(const Key& o) { i = o.i; } };  // GUESS: a 4-byte value with an inline copy constructor
struct Node;  // GUESS
struct Item;  // GUESS
struct Vt { void* s[5]; void (*f5)(Item*, Key, short, char); };  // GUESS
struct Item { Vt* vt; };  // GUESS
struct Obj;  // GUESS
extern int g_004a2864;
extern unsigned short fn_00425c6d(int);  // GUESS: which sub-object is current
extern void fn_00425431(Obj*, Key, short, char);  // GUESS
extern Node* fn_0042391d(Obj*, Key);  // GUESS: the node of a key
extern Item* fn_004118e5(Node*);  // GUESS: a node's object
void fn_00425800(Obj* o, Key k, unsigned short s, char c)  // GUESS: forwards to the object itself or to the item of a key
{
    Node* n;
    Item* item;
    switch (fn_00425c6d(g_004a2864)) {
    case 2:
        fn_00425431(o, k, s, c);
        break;
    default:
        n = fn_0042391d(o, k);
        if (n) {
            item = fn_004118e5(n);
            item->vt->f5(item, k, s, c);
        }
    }
}
