// 0x0047b794 MATCH flags=-3 -r- size=62
// refs: call 0x0047b7d2, call 0x0046c1a0
extern unsigned __stdcall fn_0047b7d2(int, char*);  // GUESS
extern void fn_0046c1a0(int, unsigned, char*);  // GUESS
int fn_0047b794(int a, int b)
{
    char buf[0x100];
    unsigned r;
    r = fn_0047b7d2(b, buf);
    fn_0046c1a0(a, r, buf);
    return r > 0;
}
