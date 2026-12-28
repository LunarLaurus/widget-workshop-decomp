// OPEN: not yet the target's code. DISTANCE order=98 size=88 slots=37 regs_local=0 regs_eval=0 bytes=117
// 0x00410420 OPEN flags=-3 -r- size=161
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
// refs: 0x004325e0, 0x004253c8, 0x004117ce first and 0x004118d0 next node, 0x004118e5 its object, slots 8 and 3 of the item's virtual table, data 0x004a2864
struct Node;  // GUESS
struct Item;  // GUESS
struct Vt { void* s0; void* s1; void* s2; void (*f3)(Item*); void* s4; void* s5; void* s6; void* s7; void (*f8)(Item*); };  // GUESS
struct Item { Vt* vt; };  // GUESS
#pragma pack(1)
struct Obj { char pad_00[0x10]; char list[0x3b]; int f4b; };  // GUESS: a list at 0x10
#pragma pack()
extern int g_004a2864;
extern void fn_00482ee8(int, int);  // GUESS
extern void fn_0045ea32(Obj*);  // GUESS
extern Node* fn_004117ce(void*);  // GUESS: first node
extern Node* fn_004118d0(Node*);  // GUESS: next node
extern Item* fn_004118e5(Node*);  // GUESS: a node's object
void fn_00410420(Obj* o)  // GUESS: shuts down every item of the list
{
    Node* n;
    Item* item;
    fn_00482ee8(g_004a2864, 0);
    fn_0045ea32(o);
    n = fn_004117ce(o->list);
    o->f4b = 0;
    while (n) {
        item = fn_004118e5(n);
        item->vt->f8(item);
        item->vt->f3(item);
        n = fn_004118d0(n);
    }
}
