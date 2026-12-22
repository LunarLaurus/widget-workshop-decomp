// 0x0046b57d MATCH flags=-3 -r- size=81
// refs: 0x0046b454 makes a node
struct Node { Node* next; Node* prev; int value; };  // GUESS
struct List { int f0; Node* head; Node* tail; };  // GUESS
extern Node* fn_0046b454(List*, Node*, Node*);  // GUESS: makes a node between two others
Node* fn_0046b57d(List* l, int v)  // GUESS: adds a node holding v at the end
{
    Node* n;
    n = fn_0046b454(l, l->tail, 0);
    n->value = v;
    if (l->tail)
        l->tail->next = n;
    else
        l->head = n;
    l->tail = n;
    return n;
}
