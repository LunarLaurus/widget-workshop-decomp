// 0x004325e0 MATCH flags=-3 -r- size=163
// refs: data 0x004a2864 0x004a2944, 0x00434550 a member
struct Pair {  // GUESS: two ints passed by value
    int a;
    int b;
    Pair() { a = 0; b = 0; }
};
struct Sub;  // GUESS
struct Owner { void* s0; void* s1; void (*f2)(Sub*, Pair); };  // GUESS
struct Sub { char pad_00[0x10]; Owner* owner; char pad_14[0x60]; };  // GUESS: 0x74 bytes
struct Win {  // GUESS
    char pad_00[0x4c4];
    Sub s0;
    Sub s1;
    Sub s2;
};
extern int g_004a2864;
extern int g_004a2944;
extern void fn_00434550(int);  // GUESS
void fn_004325e0(Win* w, int which)  // GUESS: resets one of three sub-objects
{
    if (g_004a2864) {
        switch (which) {
        case 0:
            w->s0.owner->f2(&w->s0, Pair());
            break;
        case 1:
            w->s1.owner->f2(&w->s1, Pair());
            break;
        case 2:
            w->s2.owner->f2(&w->s2, Pair());
            break;
        }
        fn_00434550(g_004a2944);
    }
}
