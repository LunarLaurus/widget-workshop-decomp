// OPEN: not yet the target's code. DISTANCE order=95 size=27 slots=37 regs_local=0 regs_eval=0 bytes=139
// 0x0041642c OPEN flags=-3 -r- size=208
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
// refs: 0x004117ce first and 0x004118d0 next node, 0x004118e5 its object, 0x0041ed83 and 0x0043c8af set a flag
struct Node;  // GUESS
struct Item;  // GUESS
struct Obj { char pad_00[0x10]; char list1[0xa]; char list2[1]; };  // GUESS: lists at 0x10 and 0x1a
extern Node* fn_0041082a(void*);  // GUESS: first node
extern Node* fn_0047bca0(Node*);  // GUESS: next node
extern Item* fn_00424b27(Node*);  // GUESS: a node's object
extern void fn_0041ed83(Item*, char);  // GUESS
extern void fn_004325e0(Item*, char);  // GUESS
void fn_0041642c(Obj* o)  // GUESS: clears the flag of every item of both lists
{
    Node* n;
    Item* a;
    Item* b;
    n = fn_0041082a(o->list1);
    while (n) {
        a = fn_00424b27(n);
        fn_0041ed83(a, 0);
        n = fn_0047bca0(n);
    }
    n = fn_0041082a(o->list2);
    while (n) {
        b = fn_00424b27(n);
        fn_004325e0(b, 0);
        n = fn_0047bca0(n);
    }
}
