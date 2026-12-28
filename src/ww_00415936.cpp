// OPEN: not yet the target's code. DISTANCE order=26 size=23 slots=19 regs_local=0 regs_eval=0 bytes=159
// 0x00415936 OPEN flags=-3 -r- size=261
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
// refs: call 0x004118d0, call 0x004118da, call 0x004118fd, call 0x004118f0
struct Node;  // GUESS
struct List { Node* f0; Node* f4; short f8; };  // GUESS: a doubly linked list (first, last, count)
extern Node* fn_0042d5a3(Node*);  // GUESS: the next node
extern Node* fn_00416ee2(Node*);  // GUESS: the previous node
extern void fn_00416348(Node*, Node*);  // GUESS: sets the next node
extern void fn_00410b24(Node*, Node*);  // GUESS: sets the previous node
void fn_00415936(List* l, Node* n)  // GUESS: unlinks a node
{
    Node* t;
    if (n != l->f4) {
        t = fn_0042d5a3(n);
        fn_00410b24(t, fn_00416ee2(n));
    } else {
        l->f4 = fn_00416ee2(n);
    }
    if (n != l->f0) {
        t = fn_00416ee2(n);
        fn_00416348(t, fn_0042d5a3(n));
    } else {
        l->f0 = fn_0042d5a3(n);
    }
    fn_00416348(n, 0);
    fn_00410b24(n, 0);
    l->f8--;
}
