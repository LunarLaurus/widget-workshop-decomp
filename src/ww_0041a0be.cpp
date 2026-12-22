// 0x0041a0be MATCH flags=-3 -r- size=241
// refs: 0x004117ce first and 0x004118d0 next node, 0x004118e5 its object, slots 6 7 8 of an item's virtual table
struct Node;  // GUESS
struct Item;  // GUESS
struct Vt { void* s[6]; char (*f6)(Item*, short); unsigned char (*f7)(Item*); void (*f8)(Item*, int); };  // GUESS
struct Item { Vt* vt; };  // GUESS
#pragma pack(1)
struct Obj { char pad_00[0xe]; char list[0xb]; short f19; };  // GUESS: a list at 0xe, the selected index at 0x19
#pragma pack()
extern Node* fn_004117ce(void*);  // GUESS: first node
extern Node* fn_004118d0(Node*);  // GUESS: next node
extern Item* fn_004118e5(Node*);  // GUESS: a node's object
void fn_0041a0be(Obj* o, short idx)  // GUESS: selects the item with index idx, or the first one that is selected
{
    Node* n;
    Item* it;
    short i;
    if (idx < 0) {
        i = 0;
        n = fn_004117ce(o->list);
        while (n) {
            it = fn_004118e5(n);
            if (it->vt->f7(it) == 1) {
                o->f19 = i;
                return;
            }
            n = fn_004118d0(n);
            i++;
        }
    }
    i = 0;
    n = fn_004117ce(o->list);
    while (n) {
        it = fn_004118e5(n);
        if (it->vt->f6(it, idx)) {
            it->vt->f8(it, 1);
            o->f19 = i;
        } else
            it->vt->f8(it, 0);
        i++;
        n = fn_004118d0(n);
    }
}
