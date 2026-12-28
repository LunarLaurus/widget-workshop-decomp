// OPEN: not yet the target's code. DISTANCE order=91 size=177 slots=27 regs_local=0 regs_eval=0 bytes=49
// 0x0043ae9b OPEN flags=-3 -r- size=88
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
// Names are guesses from addresses.

struct Node;
struct List {
    Node* head;
    Node* tail;
    short count;
};
extern Node* fn_004118d0(Node*);
extern void fn_00480e80(Node*, Node*);
extern void fn_00481228(Node*, Node*);

void fn_0043ae9b(List* l, Node* n, Node* before)
{
    if (before != l->tail) {
        fn_00480e80(n, fn_004118d0(before));
        fn_00481228(fn_004118d0(before), n);
    } else {
        fn_00480e80(n, 0);
        l->tail = n;
    }
    fn_00481228(n, before);
    fn_00480e80(before, n);
    l->count++;
}
