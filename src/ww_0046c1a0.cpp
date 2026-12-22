// 0x0046c1a0 MATCH flags=-3 -r- size=85
// refs: call 0x0046c057, call 0x0046c013, call 0x0047bb70
struct Str { char* f0; int f4; int f8; };  // GUESS: a growable string (buffer, length, capacity)
extern void fn_0046c057(Str*);  // GUESS: frees the old buffer
extern void fn_0046c013(Str*, int);  // GUESS: allocates a buffer
extern void* fn_0047bb70(void*, void*, int);  // GUESS: memcpy
void fn_0046c1a0(Str* s, int n, char* src)  // GUESS: assigns n characters
{
    if (n > s->f8) {
        fn_0046c057(s);
        fn_0046c013(s, n);
    }
    if (n)
        fn_0047bb70(s->f0, src, n);
    s->f4 = n;
    s->f0[n] = 0;
}
