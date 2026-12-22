// 0x0046c09c MATCH flags=-3 -r- size=73
// refs: call 0x0046bfa0, call 0x0046c013, call 0x0047bb70
struct Str { char* f0; int f4; int f8; };  // GUESS: a growable string (buffer, length, capacity)
extern void fn_0046bfa0(Str*);  // GUESS: frees the buffer
extern void fn_0046c013(Str*, int);  // GUESS: allocates a buffer
extern void* fn_0047bb70(void*, void*, int);  // GUESS: memcpy
void fn_0046c09c(Str* a, Str* b, int n, int off, int extra)  // GUESS: b = n characters of a from off, with room for extra more
{
    int total;
    total = n + extra;
    if (total == 0) {
        fn_0046bfa0(b);
        return;
    }
    fn_0046c013(b, total);
    fn_0047bb70(b->f0, a->f0 + off, n);
}
