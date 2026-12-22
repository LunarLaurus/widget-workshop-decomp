// 0x00426511 MATCH flags=-3 -r- size=140
// refs: 0x004117ce first and 0x004118d0 next node, 0x004118e5 its object, 0x0041ed83 and 0x0043c8af set a flag
struct Node;  // GUESS
struct Item;  // GUESS
struct Obj { char pad_00[0x10]; char list1[0xa]; char list2[1]; };  // GUESS: lists at 0x10 and 0x1a
extern Node* fn_004117ce(void*);  // GUESS: first node
extern Node* fn_004118d0(Node*);  // GUESS: next node
extern Item* fn_004118e5(Node*);  // GUESS: a node's object
extern void fn_0041ed83(Item*, char);  // GUESS
extern void fn_0043c8af(Item*, char);  // GUESS
void fn_00426511(Obj* o)  // GUESS: clears the flag of every item of both lists
{
    Node* n;
    Item* a;
    Item* b;
    n = fn_004117ce(o->list1);
    while (n) {
        a = fn_004118e5(n);
        fn_0041ed83(a, 0);
        n = fn_004118d0(n);
    }
    n = fn_004117ce(o->list2);
    while (n) {
        b = fn_004118e5(n);
        fn_0043c8af(b, 0);
        n = fn_004118d0(n);
    }
}
