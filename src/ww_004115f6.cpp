// 0x004115f6 MATCH flags=-3 -r- size=80
// refs: 0x004118f0 and 0x004118fd link two nodes
struct Node;  // GUESS
struct List { Node* head; Node* tail; short count; };  // GUESS
extern void fn_004118f0(Node*, Node*);  // GUESS: sets the next link
extern void fn_004118fd(Node*, Node*);  // GUESS: sets the previous link
void fn_004115f6(List* l, Node* n)  // GUESS: appends a node
{
    if (l->tail)
        fn_004118f0(l->tail, n);
    fn_004118fd(n, l->tail);
    l->tail = n;
    if (l->head == 0)
        l->head = n;
    l->count++;
}
