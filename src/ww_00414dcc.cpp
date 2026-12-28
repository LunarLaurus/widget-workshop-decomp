// OPEN: not yet the target's code. DISTANCE order=18 size=10 slots=14 regs_local=0 regs_eval=1 bytes=129
// 0x00414dcc OPEN flags=-3 -r- size=160
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
struct UShort { unsigned short i; };
extern int g_004a2848;
int fn_00414aa8(int, int);
int fn_004263f1(int);
int fn_0043db8c(int);

void fn_00414dcc(void)
{
    UShort v0;
    UShort v1;

L00414dcc:
    v0.i = -0x7ff4;
L00414dd8:
    fn_00414aa8(v0.i, 0);
    v0.i += 1;
    if ((unsigned short)v0.i <= 32783) {
        goto L00414dd8;
    }
L00414df3:
    v1.i = (short)fn_0043db8c(fn_004263f1(g_004a2848));
    if ((unsigned short)(v1.i - 1) < 0) {
        goto L00414e26;
    }
L00414e14:
    if (!(v1.i - 1 - 0x2bb)) {
        goto L00414e48;
    }
L00414e1a:
    if (!(v1.i - 1 - 0x2bb - 1)) {
        goto L00414e37;
    }
L00414e1f:
    if (!(v1.i - 1 - 0x2bb - 1 - 1)) {
        goto L00414e59;
    }
L00414e24:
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
    return;
}
