// 0x00430ee7 MATCH flags=-3 -r- size=124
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
extern App* g_004a2944;
extern int g_004a26ec;
extern void fn_00440823();  // GUESS
extern void fn_00424a94(int);  // GUESS
extern void fn_004402cc(int, int);  // GUESS: a trace marker
extern int __stdcall fn_00484b05(int, int);  // GUESS: an import
extern void fn_00414b7e(int);  // GUESS
void fn_00430ee7(Win* w)  // GUESS: switches to mode 1
{
    if (g_00493dde != 1) {
        g_00493dde = 1;
        fn_00440823();
        fn_00424a94(g_004a2848);
        fn_004402cc(0x8f, 0);
        fn_00484b05(g_004a2944->f6fc, 9);
        w->s.owner->f2(&w->s, Pair());
        fn_00414b7e(g_004a26ec);
    }
}
