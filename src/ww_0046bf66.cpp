// 0x0046bf66 MATCH flags=-3 -r- size=57
// refs: 0x00482850 operator delete
struct Node { Node* next; };  // GUESS
extern void fn_00482850(void*);  // GUESS: operator delete
void fn_0046bf66(Node* head)  // GUESS: frees a whole list
{
    Node* p;
    Node* t;
    Node* next;
    p = head;
    while (p) {
        t = p;
        next = p->next;
        fn_00482850(t);
        p = next;
    }
}
