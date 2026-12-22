// 0x0042498f MATCH flags=-3 -r- size=131
// refs: 0x004113a8 the tick count in sixtieths, 0x004117ce first and 0x004118d0 next node, 0x004118e5 its object, slot 17 of the item's virtual table, data 0x00493dde
struct Node;  // GUESS
struct Item;  // GUESS
struct Vt { void* s[17]; void (*f17)(Item*); };  // GUESS
struct Item { Vt* vt; };  // GUESS
#pragma pack(1)
struct Obj { char pad_00[0x10]; char list[0x3b]; int f4b; int f4f; };  // GUESS: a list at 0x10
#pragma pack()
extern unsigned short g_00493dde;
extern int fn_004113a8();  // GUESS: the tick count in sixtieths
extern Node* fn_004117ce(void*);  // GUESS: first node
extern Node* fn_004118d0(Node*);  // GUESS: next node
extern Item* fn_004118e5(Node*);  // GUESS: a node's object
void fn_0042498f(Obj* o)  // GUESS: updates the elapsed time and ticks every item
{
    Node* n;
    Item* item;
    if (o->f4f == 0) {
        o->f4f = fn_004113a8();
        o->f4b = 0;
    } else
        o->f4b = fn_004113a8() - o->f4f;
    n = fn_004117ce(o->list);
    if (n) {
        do {
            if (g_00493dde == 1)
                break;
            item = fn_004118e5(n);
            item->vt->f17(item);
            n = fn_004118d0(n);
        } while (n);
    }
}
