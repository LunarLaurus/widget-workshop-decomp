// 0x004116bb MATCH flags=-3 -r- size=115
// refs: 0x004118da the previous node, 0x004118f0 sets the next link, 0x004118fd sets the previous link
struct Node;  // GUESS
struct List { Node* head; Node* tail; short count; };  // GUESS
extern Node* fn_004118da(Node*);  // GUESS: the previous node
extern void fn_004118f0(Node*, Node*);  // GUESS: sets the next link
extern void fn_004118fd(Node*, Node*);  // GUESS: sets the previous link
void fn_004116bb(List* l, Node* n, Node* after)  // GUESS: inserts a node before another one
{
    if (after != l->head) {
        fn_004118fd(n, fn_004118da(after));
        fn_004118f0(fn_004118da(after), n);
    } else {
        fn_004118fd(n, 0);
        l->head = n;
    }
    fn_004118f0(n, after);
    fn_004118fd(after, n);
    l->count++;
}
