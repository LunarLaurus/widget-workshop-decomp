// 0x0046c2b7 MATCH flags=-3 -r- size=72
// refs: call 0x0046c013, call 0x0047bb70
struct Str { char* f0; int f4; int f8; };  // GUESS: a growable string (buffer, length, capacity)
extern void fn_0046c013(Str*, int);  // GUESS: allocates a buffer
extern void* fn_0047bb70(void*, void*, int);  // GUESS: memcpy
void fn_0046c2b7(Str* s, int pos, char* a, int n, char* b)  // GUESS: builds the string from a head and a tail
{
    int total;
    total = pos + n;
    fn_0046c013(s, total);
    fn_0047bb70(s->f0, a, pos);
    fn_0047bb70(s->f0 + pos, b, n);
}
