// 0x0046bb5a MATCH flags=-3 -r- size=57
struct Node { Node* next; int f4; unsigned key; int value; };  // GUESS
struct Tbl { int f0; Node** buckets; unsigned size; };  // GUESS
extern Node* fn_0046baf8(Tbl*, unsigned, unsigned*);  // GUESS: finds a key's node and its bucket
int fn_0046bb5a(Tbl* t, unsigned key, int* out)  // GUESS: looks a key up
{
    unsigned index;
    Node* n;
    n = fn_0046baf8(t, key, &index);
    if (n == 0)
        return 0;
    *out = n->value;
    return 1;
}
