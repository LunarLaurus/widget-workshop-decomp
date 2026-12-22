// 0x00435ee8 MATCH flags=-3 -r- size=252
// refs: 0x0043616b finds a node in a list
struct Node { char pad_00[4]; Node* prev; Node* next; };  // GUESS: prev at 4, next at 8
struct List { char pad_00[4]; Node* first; Node* last; };  // GUESS: first at 4, last at 8
extern int fn_0043616b(List*, Node*);  // GUESS: whether a node is already in the list
Node* fn_00435ee8(List* l, Node* n, Node* after, int check)  // GUESS: links n into the list after the node "after", or at the end
{
    int ok;
    ok = check ? fn_0043616b(l, n) : 0;
    if (n && !ok) {
        if (after == 0) {
            if (l->first == 0) {
                n->prev = n->next = 0;
                l->first = l->last = n;
            } else {
                n->prev = l->last;
                n->next = 0;
                l->last->next = n;
                l->last = n;
            }
        } else {
            ok = check ? fn_0043616b(l, after) : 1;
            if (!ok)
                return 0;
            n->prev = after->prev;
            n->next = after;
            if (n->prev)
                n->prev->next = n;
            else
                l->first = n;
            after->prev = n;
        }
    }
    return n;
}
