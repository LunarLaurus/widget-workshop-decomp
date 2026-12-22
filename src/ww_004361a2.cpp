// 0x004361a2 MATCH flags=-3 -r- size=42
// refs: call 0x0043604e
struct S { int f0; int f4; int f8; int fc; };  // GUESS
extern void fn_0043604e(S*, int);  // GUESS: releases what the object holds
void fn_004361a2(S* p)  // GUESS: releases and clears
{
    fn_0043604e(p, p->f4);
    p->f4 = p->f8 = p->fc = 0;
}
