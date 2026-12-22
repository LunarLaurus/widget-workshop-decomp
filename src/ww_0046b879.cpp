// 0x0046b879 MATCH flags=-3 -r- size=77
struct Node { Node* next; Node* prev; int key; };  // GUESS
struct List { int f0; Node* head; Node* tail; };  // GUESS
Node* fn_0046b879(List* l, int key, Node* after)  // GUESS: the next node with a key, after the given one or from the head
{
    Node* n = after;
    if (n == 0)
        n = l->head;
    else
        n = n->next;
    while (n) {
        if (n->key == key)
            return n;
        n = n->next;
    }
    return 0;
}
