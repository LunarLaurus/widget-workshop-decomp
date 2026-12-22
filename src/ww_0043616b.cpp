// 0x0043616b MATCH flags=-3 -r- size=55
struct Node { char pad_00[8]; Node* next; };  // GUESS
struct List { char pad_00[4]; Node* head; };  // GUESS
int fn_0043616b(List* l, Node* n)  // GUESS: whether a node is in the list
{
    Node* p;
    p = l->head;
    while (p) {
        if (p == n)
            return 1;
        p = p->next;
    }
    return 0;
}
