// 0x0046bfec MATCH flags=-3 -r- size=39
// refs: call 0x0046c09c, data 0x004a4330
struct Str { char* f0; int f4; int f8; };  // GUESS: a growable string
extern int* g_004a4330;
extern void fn_0046c09c(Str*, Str*, int, int, int);  // GUESS: builds a string from a substring
Str* fn_0046bfec(Str* p, Str* q)  // GUESS: a copy constructor
{
    fn_0046c09c(q, p, q->f4, 0, 0);
    ++*g_004a4330;
    return p;
}
