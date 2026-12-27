// 0x0043604e MATCH flags=-3 -r- size=221
// refs: 0x0043616b checks that the node belongs to the list; removes a node and everything behind it (the nodes are deleted when the
// list owns them) and returns 0 when the node is not in the list

struct FElement {  // GUESS: a class with a virtual destructor
    virtual ~FElement() {}
    FElement* prev;  // +4
    FElement* next;  // +8
};
struct List {  // GUESS
    int f0;
    int f4;          // +4
    FElement* tail;     // +8
    int count;      // +c
    int owns;       // +10
};
extern int fn_0043616b(List* list, FElement* node);

int fn_0043604e(List* self, FElement* node)
{
    FElement* t;
    FElement* keep;
    if (!fn_0043616b(self, node))
        return 0;
    keep = node->prev;
    if (self->owns != 0) {
        t = node;
        if (t != 0) {
            do {
                node = t->next;
                delete t;
                t = node;
            } while (t != 0);
        }
    }
    if ((self->tail = keep) != 0)
        self->tail->next = 0;
    else
        self->f4 = self->count = 0;
    return 1;
}
