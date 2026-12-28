// OPEN: not yet the target's code. DISTANCE order=186 size=552 slots=58 regs_local=3 regs_eval=0 bytes=83
// 0x004197b1 OPEN flags=-3 -r- size=118
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
// refs: call 0x004118d0, call 0x004118da, call 0x004118fd, call 0x004118f0
struct Node;  // GUESS
struct List { Node* f0; Node* f4; short f8; };  // GUESS: a doubly linked list (first, last, count)
extern Node* fn_00484edd(Node*);  // GUESS: the next node
extern Node* fn_00484f25(Node*);  // GUESS: the previous node
extern void fn_004118f0(Node*, Node*);  // GUESS: sets the next node
extern void fn_00437117(Node*, Node*);  // GUESS: sets the previous node
void fn_004197b1(List* l, Node* n)  // GUESS: unlinks a node
{
    Node* t;
    if (n != l->f4) {
        t = fn_00484edd(n);
        fn_00437117(t, fn_00484f25(n));
    } else {
        l->f4 = fn_00484f25(n);
    }
    if (n != l->f0) {
        t = fn_00484f25(n);
        fn_004118f0(t, fn_00484edd(n));
    } else {
        l->f0 = fn_00484edd(n);
    }
    fn_004118f0(n, 0);
    fn_00437117(n, 0);
    l->f8--;
}
