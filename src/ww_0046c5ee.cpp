// 0x0046c5ee MATCH flags=-3 -r- size=48
// refs: call 0x004847c3
struct Str { char* f0; int f4; int f8; };  // GUESS: a growable string
extern int __stdcall fn_004847c3(char*);  // GUESS: an import (lstrlen)
void fn_0046c5ee(Str* s, int n)  // GUESS: sets the length; -1 means measure the text
{
    if (n == -1)
        n = fn_004847c3(s->f0);
    s->f4 = n;
    s->f0[s->f4] = 0;
}
