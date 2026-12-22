// 0x0046c61e MATCH flags=-3 -r- size=48
// refs: call 0x0046c581
struct Str { char* f0; int f4; int f8; };  // GUESS: a growable string (buffer, length, capacity)
extern char* fn_0046c581(Str*, int);  // GUESS: makes room for n characters
char* fn_0046c61e(Str* s, int n)  // GUESS: sets the length
{
    fn_0046c581(s, n);
    s->f4 = n;
    s->f0[s->f4] = 0;
    return s->f0;
}
