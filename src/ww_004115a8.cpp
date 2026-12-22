// 0x004115a8 MATCH flags=-3 -r- size=78
// refs: 0x004118f0 and 0x004118fd link two nodes
struct Node;  // GUESS
struct List { Node* head; Node* tail; short count; };  // GUESS
extern void fn_004118f0(Node*, Node*);  // GUESS: sets the next link
extern void fn_004118fd(Node*, Node*);  // GUESS: sets the previous link
void fn_004115a8(List* l, Node* n)  // GUESS: puts a node first
{
    if (l->head)
        fn_004118fd(l->head, n);
    fn_004118f0(n, l->head);
    l->head = n;
    if (l->tail == 0)
        l->tail = n;
    l->count++;
}
