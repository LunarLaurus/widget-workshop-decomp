// 0x0046c4a1 MATCH flags=-3 -r- size=119
// refs: call 0x0046c2b7, call 0x0046bfbc, call 0x0047bb70
struct Str { char* f0; int f4; int f8; };  // GUESS: a growable string (buffer, length, capacity)
extern void fn_0046c2b7(Str*, int, char*, int, char*);  // GUESS: builds the string from a head and a tail
extern void fn_0046bfbc(void*);  // GUESS: frees a buffer
extern void* fn_0047bb70(void*, void*, int);  // GUESS: memcpy
void fn_0046c4a1(Str* s, int n, char* src)  // GUESS: appends n characters
{
    char* old;
    if (s->f4 + n > s->f8) {
        old = s->f0;
        fn_0046c2b7(s, s->f4, old, n, src);
        fn_0046bfbc(old);
    } else {
        fn_0047bb70(s->f0 + s->f4, src, n);
        s->f4 += n;
    }
    s->f0[s->f4] = 0;
}
