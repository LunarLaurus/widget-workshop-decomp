// 0x0046bad9 MATCH flags=-3 -r-
struct Node { Node* next; };  // GUESS
struct Pool { char pad[0xc]; int count; Node* head; };  // GUESS
void fn_0046bad9(Pool* p, Node* q)
{
    q->next = p->head;
    p->head = q;
    p->count--;
}
