// 0x00424a94 MATCH flags=-3 -r- size=147
// refs: 0x004117ce first and 0x004118d0 next node, 0x004118e5 its object, 0x0043ca73, 0x00425316, slot 7 of the item's virtual table
struct Node;  // GUESS
struct Item;  // GUESS
struct Vt { void* s[7]; void (*f7)(Item*); };  // GUESS
struct Item { Vt* vt; };  // GUESS
#pragma pack(1)
struct Obj { char pad_00[0x10]; char list1[0xa]; char list2[0x35]; int f4f; };  // GUESS: lists at 0x10 and 0x1a
#pragma pack()
extern Node* fn_004117ce(void*);  // GUESS: first node
extern Node* fn_004118d0(Node*);  // GUESS: next node
extern Item* fn_004118e5(Node*);  // GUESS: a node's object
extern void fn_0043ca73(Item*);  // GUESS
extern void fn_00425316(Obj*);  // GUESS
void fn_00424a94(Obj* o)  // GUESS: lets every item of both lists finish, then resets
{
    Node* n;
    Item* a;
    n = fn_004117ce(o->list1);
    while (n) {
        a = fn_004118e5(n);
        a->vt->f7(a);
        n = fn_004118d0(n);
    }
    n = fn_004117ce(o->list2);
    while (n) {
        fn_0043ca73(fn_004118e5(n));
        n = fn_004118d0(n);
    }
    o->f4f = 0;
    fn_00425316(o);
}
