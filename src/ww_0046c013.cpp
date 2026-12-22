// 0x0046c013 MATCH flags=-3 -r- size=68
// refs: call 0x0046bfa0, call 0x004829b0
struct Str { char* f0; int f4; int f8; };  // GUESS: a growable string (buffer, length, capacity)
extern void fn_0046bfa0(Str*);  // GUESS: frees the buffer
extern char* fn_004829b0(int);  // GUESS: malloc
void fn_0046c013(Str* s, int n)  // GUESS: allocates a buffer of n characters
{
    if (n == 0) {
        fn_0046bfa0(s);
        return;
    }
    s->f0 = fn_004829b0(n + 1);
    s->f0[n] = 0;
    s->f4 = n;
    s->f8 = n;
}
