// 0x00468747 MATCH flags=-3 -r- size=61
// refs: 0x0046b879 finds a node, 0x0046b7da unlinks it, slot 16 of the object's virtual table
struct Node;  // GUESS
struct Item { char pad_00[0x30]; int f30; };  // GUESS
struct List { int f0; Node* head; Node* tail; };  // GUESS
struct Obj;  // GUESS
struct Vt { void* s[16]; void (*f16)(Obj*); };  // GUESS
struct Obj { Vt* vt; char pad_04[0x34]; List list; };  // GUESS: a list at 0x38
extern Node* fn_0046b879(List*, Item*, Node*);  // GUESS
extern void fn_0046b7da(List*, Node*);  // GUESS
void fn_00468747(Obj* o, Item* it)  // GUESS: removes an item from the list and tells the object
{
    fn_0046b7da(&o->list, fn_0046b879(&o->list, it, 0));
    it->f30 = 0;
    o->vt->f16(o);
}
