// OPEN: not yet the target's code. DISTANCE order=27 size=24 slots=5 regs_local=0 regs_eval=0 bytes=30
// 0x0043ae9b OPEN flags=-3 -r- size=88
// Drafted by tooling. Names are guesses from addresses or come from the class type records.
struct Node;
struct List { Node *head; Node *tail; short count; };
extern Node * __stdcall fn_004118d0(Node*);
extern void fn_00480e80(Node*, Node*);
extern void fn_00481228(Node*, Node*);

int fn_0043ae9b(List *l, Node *n, Node *before)
{
    if (l->tail != before) {
        fn_00481228(fn_004118d0(before), n);
    }
    fn_00480e80(before, n);
    fn_00481228(n, before);
}
