// 0x0046c581 MATCH flags=-3 -r- size=109
// refs: call 0x0046c013, call 0x0047bb70, call 0x0046bfbc
struct Str { char* f0; int f4; int f8; };  // GUESS: a growable string (buffer, length, capacity)
extern void fn_0046c013(Str*, int);  // GUESS: grows the buffer
extern void* fn_0047bb70(void*, void*, int);  // GUESS: memcpy
extern void fn_0046bfbc(void*);  // GUESS: frees a buffer
char* fn_0046c581(Str* s, int n)  // GUESS: makes room for n characters, keeping the contents
{
    char* old;
    int len;
    if (n > s->f8) {
        old = s->f0;
        len = s->f4;
        fn_0046c013(s, n);
        fn_0047bb70(s->f0, old, len);
        s->f4 = len;
        s->f0[s->f4] = 0;
        fn_0046bfbc(old);
    }
    return s->f0;
}
