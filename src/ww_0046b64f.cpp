// 0x0046b64f MATCH flags=-3 -r- size=86
// refs: 0x0046b50c puts a node on the free list
struct Node { Node* next; Node* prev; int value; };  // GUESS
struct List { int f0; Node* head; Node* tail; };  // GUESS
extern void fn_0046b50c(List*, Node*);  // GUESS: frees a node
int fn_0046b64f(List* l)  // GUESS: removes the first node and returns its value
{
    Node* h = l->head;
    int v = h->value;
    l->head = h->next;
    if (l->head)
        l->head->prev = 0;
    else
        l->tail = 0;
    fn_0046b50c(l, h);
    return v;
}
