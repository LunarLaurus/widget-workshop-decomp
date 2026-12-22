// 0x0046561f MATCH flags=-3 -r- size=82
// refs: 0x00484ee3 an import, 0x00479b3f a stdcall forwarder, 0x0046544d
struct S { char pad_00[8]; int f8; char pad_0c[0x20]; int f2c; };  // GUESS
struct Msg { int f0; int f4; };  // GUESS
extern int __stdcall fn_00484ee3(int, int);
extern int __stdcall fn_00479b3f(int);
extern void fn_0046544d(S*);  // GUESS
int fn_0046561f(S* p, Msg* m)  // GUESS: selects the message's object and refreshes when it changed
{
    int r;
    if (m == 0)
        return 0;
    r = fn_00479b3f(fn_00484ee3(p->f8, m->f4));
    if (p->f2c != m->f4) {
        p->f2c = m->f4;
        fn_0046544d(p);
    }
    return r;
}
