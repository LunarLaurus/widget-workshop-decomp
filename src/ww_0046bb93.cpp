// 0x0046bb93 MATCH flags=-3 -r- size=131
// refs: call 0x0046baf8, call 0x0046b93f, call 0x0046ba22
struct Node { Node* f0; unsigned f4; int f8; char fc[1]; };  // GUESS: a hash table node (next, bucket, key, value)
struct Tbl { int f0; Node** f4; int f8; };  // GUESS: a hash table (buckets at f4)
extern Node* fn_0046baf8(Tbl*, int, unsigned*);  // GUESS: finds a node and its bucket
extern void fn_0046b93f(Tbl*, int, int);  // GUESS: allocates the buckets
extern Node* fn_0046ba22(Tbl*);  // GUESS: allocates a node
char* fn_0046bb93(Tbl* t, int key)  // GUESS: the value slot of a key, adding the key when it is new
{
    unsigned idx;
    Node* n;
    if (!(n = fn_0046baf8(t, key, &idx))) {
        if (t->f4 == 0)
            fn_0046b93f(t, t->f8, 1);
        n = fn_0046ba22(t);
        n->f4 = idx;
        n->f8 = key;
        n->f0 = t->f4[idx];
        t->f4[idx] = n;
    }
    return n->fc;
}
