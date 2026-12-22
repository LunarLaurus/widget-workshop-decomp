// 0x0046b7da MATCH flags=-3 -r- size=103
// refs: 0x0046b50c puts a node on the free list
struct Node { Node* next; Node* prev; };  // GUESS
struct List { int f0; Node* head; Node* tail; };  // GUESS
extern void fn_0046b50c(List*, Node*);  // GUESS: frees a node
void fn_0046b7da(List* l, Node* node)  // GUESS: unlinks a node from the list and frees it
{
    Node* n = node;
    if (n == l->head)
        l->head = n->next;
    else
        n->prev->next = n->next;
    if (n == l->tail)
        l->tail = n->prev;
    else
        n->next->prev = n->prev;
    fn_0046b50c(l, n);
}
