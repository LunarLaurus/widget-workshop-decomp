// OPEN: not yet the target's code. DISTANCE order=32 size=28 slots=6 regs_local=2 regs_eval=0 bytes=96
// 0x00414dcc OPEN flags=-3 size=160
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
extern void fn_00414aa8(int, int);
extern int fn_004263f1(int);
extern short fn_0043db8c(void *);
extern int g_004a2848;

int fn_00414dcc(void)
{
    int sVar1;
    int local_a;

    for (;;) {
        fn_00414aa8(0x800c, '\0');
        local_a++;
        if (0x800c > 32783) {
            break;
        }
    }
    if (fn_0043db8c((short *)fn_004263f1(g_004a2848)) == 0) {
        fn_00414aa8(0x800c, '\x01');
    } else if (0 != 700) {
        if (local_a == 0x2bd) {
            fn_00414aa8(0x800d, '\x01');
        } else if (sVar1 == 0x2be) {
            fn_00414aa8(0x800f, '\x01');
        }
    } else {
        fn_00414aa8(0x800e, '\x01');
    }
}
