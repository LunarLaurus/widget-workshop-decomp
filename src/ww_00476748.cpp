// 0x00476748 MATCH flags=-3 -r- size=54
// refs: 0x0046b879 finds a node, 0x0046b7da unlinks it
struct Node;  // GUESS
struct List { int f0; Node* head; Node* tail; };  // GUESS
struct Obj { char pad_00[0x64]; List list; };  // GUESS
extern Node* fn_0046b879(List*, int, Node*);  // GUESS
extern void fn_0046b7da(List*, Node*);  // GUESS
void fn_00476748(Obj* o, int key)  // GUESS: removes the first node with the key
{
    Node* n = fn_0046b879(&o->list, key, 0);
    if (n)
        fn_0046b7da(&o->list, n);
}
