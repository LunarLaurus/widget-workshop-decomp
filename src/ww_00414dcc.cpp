// OPEN: not yet the target's code. DISTANCE order=20 size=13 slots=14 regs_local=0 regs_eval=1 bytes=90
// 0x00414dcc OPEN flags=-3 -r- -O1 -Ov size=160
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
struct UShort { unsigned short i; };
typedef struct S1 S1;
struct S1 { void fn_00414dcc(void); };
extern int g_004a2848;
int fn_00414aa8(int, int);
int fn_004263f1(int);
int fn_0043db8c(int);

void S1::fn_00414dcc(void)
{
    UShort v0;
    S1 *v1;
    UShort v2;

    v0.i = -0x7ff4;
    v1 = this;
    do {
        fn_00414aa8(v0.i, 0);
        v0.i += 1;
    } while ((unsigned short)v0.i <= 32783);
    v2.i = (short)fn_0043db8c(fn_004263f1(g_004a2848));
    if ((unsigned short)(v2.i - 1) < 0) {
        goto L00414e26;
    }
    if (!(v2.i - 1 - 0x2bb)) {
        goto L00414e48;
    }
    if (!(v2.i - 1 - 0x2bb - 1)) {
        goto L00414e37;
    }
    if (!(v2.i - 1 - 0x2bb - 1 - 1)) {
        goto L00414e59;
    }
    goto L00414e68;
L00414e26:
    fn_00414aa8(0x800c, 1);
    goto L00414e68;
L00414e37:
    fn_00414aa8(0x800d, 1);
    goto L00414e68;
L00414e48:
    fn_00414aa8(0x800e, 1);
    goto L00414e68;
L00414e59:
    fn_00414aa8(0x800f, 1);
L00414e68:
    ;
}
