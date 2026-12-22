// 0x0046c0e5 MATCH flags=-3 -r- size=96
// refs: call 0x0047bcd0, call 0x0046bfa0, call 0x0046c013, call 0x0047bb70, data 0x004a4330
struct Str { char* f0; int f4; int f8; };  // GUESS: a growable string (buffer, length, capacity)
extern int* g_004a4330;
extern int fn_0047bcd0(char*);  // GUESS: strlen
extern void fn_0046bfa0(Str*);  // GUESS: frees the buffer
extern void fn_0046c013(Str*, int);  // GUESS: allocates a buffer
extern void* fn_0047bb70(void*, void*, int);  // GUESS: memcpy
Str* fn_0046c0e5(Str* s, char* src)  // GUESS: a constructor from a C string
{
    int n;
    char* t;
    t = src;
    if (!(n = (t == 0) ? 0 : fn_0047bcd0(t))) {
        fn_0046bfa0(s);
    } else {
        fn_0046c013(s, n);
        fn_0047bb70(s->f0, src, n);
    }
    ++*g_004a4330;
    return s;
}
