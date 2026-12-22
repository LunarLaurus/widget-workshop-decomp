// 0x0041172e MATCH flags=-3 -r- size=160
// refs: call 0x004118d0, call 0x004118da, call 0x004118fd, call 0x004118f0
struct Node;  // GUESS
struct List { Node* f0; Node* f4; short f8; };  // GUESS: a doubly linked list (first, last, count)
extern Node* fn_004118d0(Node*);  // GUESS: the next node
extern Node* fn_004118da(Node*);  // GUESS: the previous node
extern void fn_004118f0(Node*, Node*);  // GUESS: sets the next node
extern void fn_004118fd(Node*, Node*);  // GUESS: sets the previous node
void fn_0041172e(List* l, Node* n)  // GUESS: unlinks a node
{
    Node* t;
    if (n != l->f4) {
        t = fn_004118d0(n);
        fn_004118fd(t, fn_004118da(n));
    } else {
        l->f4 = fn_004118da(n);
    }
    if (n != l->f0) {
        t = fn_004118da(n);
        fn_004118f0(t, fn_004118d0(n));
    } else {
        l->f0 = fn_004118d0(n);
    }
    fn_004118f0(n, 0);
    fn_004118fd(n, 0);
    l->f8--;
}
