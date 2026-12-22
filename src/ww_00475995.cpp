// 0x00475995 MATCH flags=-3 -r- size=81
// refs: 0x0045d56a the per-thread record
struct Obj { char pad_00[0x4c]; Obj* next; };  // GUESS
struct Rec { char pad_00[8]; Obj* head; };  // GUESS
extern Rec* fn_0045d56a();  // GUESS: the per-thread record
void fn_00475995(Obj* o)  // GUESS: unlinks an object from the thread's list
{
    Rec* t;
    Obj* p;
    t = fn_0045d56a();
    p = t->head;
    if (p == o)
        t->head = o->next;
    else {
        while (p->next != o)
            p = p->next;
        p->next = o->next;
    }
}
