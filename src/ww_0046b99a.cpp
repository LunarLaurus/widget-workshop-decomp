// 0x0046b99a MATCH flags=-3 -r- size=70
// refs: call 0x00482860, call 0x0046bf66
struct S { char pad_00[4]; void* f4; char pad_08[4]; int fc; int f10; void* f14; };  // GUESS
extern void fn_00482860(void*);  // GUESS: free
extern void fn_0046bf66(void*);  // GUESS: releases a buffer
void fn_0046b99a(S* p)  // GUESS: releases and clears
{
    if (p->f4) {
        fn_00482860(p->f4);
        p->f4 = 0;
    }
    p->fc = 0;
    p->f10 = 0;
    fn_0046bf66(p->f14);
    p->f14 = 0;
}
