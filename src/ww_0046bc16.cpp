// 0x0046bc16 MATCH flags=-3 -r- size=129
// refs: 0x0046bad9 gives a node back
struct Node { Node* next; int f4; unsigned key; };  // GUESS
struct Tbl { int f0; Node** buckets; unsigned size; };  // GUESS
extern void fn_0046bad9(Tbl*, Node*);  // GUESS: frees a node
int fn_0046bc16(Tbl* t, unsigned key)  // GUESS: removes the node with a key; whether there was one
{
    Node** pp;
    Node* n;
    if (t->buckets == 0)
        return 0;
    pp = t->buckets + (key >> 4) % t->size;
    n = *pp;
    while (n) {
        if (n->key == key) {
            *pp = n->next;
            fn_0046bad9(t, n);
            return 1;
        }
        pp = &n->next;
        n = n->next;
    }
    return 0;
}
