// OPEN: not yet the target's code. DISTANCE order=114 size=25 slots=18 regs_local=0 regs_eval=1 bytes=157
// 0x00410d8c OPEN flags=-3 -r- size=228
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
// refs: 0x00440823, 0x00424a94, 0x004402cc a trace marker, 0x00484b05 an import, 0x00414b7e, slot 2 of a sub-object's virtual table, data 0x00493dde 0x004a2848 0x004a2944 0x004a26ec
struct Pair {  // GUESS: two ints passed by value
    int a;
    int b;
    Pair() { a = 0; b = 0; }
};
struct Sub;  // GUESS
struct Owner { void* s0; void* s1; void (*f2)(Sub*, Pair); };  // GUESS
struct Sub { char pad_00[0x10]; Owner* owner; char pad_14[0x60]; };  // GUESS: 0x74 bytes
struct App { char pad_00[0x6fc]; int f6fc; };  // GUESS
struct Win { char pad_00[0x618]; Sub s; };  // GUESS
extern unsigned short g_00493dde;
extern int g_004a2848;
extern App* g_004a267a;
extern int g_004a26ec;
extern void fn_0041082a();  // GUESS
extern void fn_004109a9(int);  // GUESS
extern void fn_00484883(int, int);  // GUESS: a trace marker
extern int __stdcall fn_004829b0(int, int);  // GUESS: an import
extern void fn_00414b7e(int);  // GUESS
void fn_00410d8c(Win* w)  // GUESS: switches to mode 1
{
    if (g_00493dde != 1) {
        g_00493dde = 1;
        fn_0041082a();
        fn_004109a9(g_004a2848);
        fn_00484883(0x8f, 0);
        fn_004829b0(g_004a267a->f6fc, 9);
        w->s.owner->f2(&w->s, Pair());
        fn_00414b7e(g_004a26ec);
    }
}
