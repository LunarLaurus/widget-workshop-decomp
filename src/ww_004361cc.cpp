// 0x004361cc MATCH flags=-3 -r- size=276
// refs: removes a node from a doubly linked list (and deletes it when the list owns its nodes)

struct FElement {  // GUESS: a class with a virtual destructor
    virtual ~FElement() {}
    FElement* prev;  // +4
    FElement* next;  // +8
};
struct Roster {  // GUESS
    int f0;
    FElement* head;   // +4
    FElement* tail;   // +8
    FElement* last;   // +c
    int owns;      // +10
};

void fn_004361cc(Roster* self, FElement* node)
{
    FElement* t;
    t = self->head;
    while (t != 0) {
        if (t == node) {
            if (t->prev != 0)
                t->prev->next = t->next;
            if (t->next != 0)
                t->next->prev = t->prev;
            if (t == self->head)
                self->head = t->next;
            if (t == self->tail)
                self->tail = t->prev;
            if (t == self->last)
                self->last = self->tail;
            if (self->owns != 0)
                delete t;
            return;
        }
        t = t->next;
    }
}
