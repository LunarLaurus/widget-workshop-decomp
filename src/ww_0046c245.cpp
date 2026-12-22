// 0x0046c245 MATCH flags=-3 -r- size=114
// refs: call 0x0047bcd0, call 0x0046c057, call 0x0046c013, call 0x0046c6f7
struct Str { char* f0; int f4; int f8; };  // GUESS: a growable string (buffer, length, capacity)
extern int fn_0047bcd0(char*);  // GUESS: strlen
extern void fn_0046c057(Str*);  // GUESS: frees the old buffer
extern void fn_0046c013(Str*, int);  // GUESS: allocates a buffer
extern void* fn_0046c6f7(void*, void*, int);  // GUESS: a copy
Str* fn_0046c245(Str* s, char* src)  // GUESS: assigns a C string
{
    int n;
    n = src ? fn_0047bcd0(src) : 0;
    if (n > s->f8) {
        fn_0046c057(s);
        fn_0046c013(s, n);
    }
    if (n)
        fn_0046c6f7(s->f0, src, n + 1);
    s->f4 = n;
    s->f0[n] = 0;
    return s;
}
