// 0x00428064 MATCH flags=-3 -r- size=49
struct Node;  // GUESS
struct Vt { void* s0; void* s1; void (*f2)(Node*); void (*f3)(Node*); void (*f4)(Node*); };  // GUESS
struct Node { Vt* vt; Node* f4; Node* next; };  // GUESS
void fn_00428064(Node* p)
{
    Node* n = p->f4;
    while (n) {
        n->vt->f4(n);
        n = n->next;
    }
}
