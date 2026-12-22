// 0x0046baf8 MATCH flags=-3 -r- size=98
struct Node { Node* next; int f4; unsigned key; int value; };  // GUESS
struct Tbl { int f0; Node** buckets; unsigned size; };  // GUESS
Node* fn_0046baf8(Tbl* t, unsigned key, unsigned* index)  // GUESS: finds a key's node and its bucket
{
    Node* n;
    *index = (key >> 4) % t->size;
    if (t->buckets == 0)
        return 0;
    n = t->buckets[*index];
    while (n) {
        if (n->key == key)
            return n;
        n = n->next;
    }
    return 0;
}
