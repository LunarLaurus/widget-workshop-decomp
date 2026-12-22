// 0x00424a12 MATCH flags=-3 -r- size=119
// refs: 0x004325e0, 0x004253c8, 0x004117ce first and 0x004118d0 next node, 0x004118e5 its object, slots 8 and 3 of the item's virtual table, data 0x004a2864
struct Node;  // GUESS
struct Item;  // GUESS
struct Vt { void* s0; void* s1; void* s2; void (*f3)(Item*); void* s4; void* s5; void* s6; void* s7; void (*f8)(Item*); };  // GUESS
struct Item { Vt* vt; };  // GUESS
#pragma pack(1)
struct Obj { char pad_00[0x10]; char list[0x3b]; int f4b; };  // GUESS: a list at 0x10
#pragma pack()
extern int g_004a2864;
extern void fn_004325e0(int, int);  // GUESS
extern void fn_004253c8(Obj*);  // GUESS
extern Node* fn_004117ce(void*);  // GUESS: first node
extern Node* fn_004118d0(Node*);  // GUESS: next node
extern Item* fn_004118e5(Node*);  // GUESS: a node's object
void fn_00424a12(Obj* o)  // GUESS: shuts down every item of the list
{
    Node* n;
    Item* item;
    fn_004325e0(g_004a2864, 0);
    fn_004253c8(o);
    n = fn_004117ce(o->list);
    o->f4b = 0;
    while (n) {
        item = fn_004118e5(n);
        item->vt->f8(item);
        item->vt->f3(item);
        n = fn_004118d0(n);
    }
}
