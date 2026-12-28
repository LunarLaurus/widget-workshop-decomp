// OPEN: not yet the target's code. DISTANCE order=22 size=26 slots=6 regs_local=0 regs_eval=5 bytes=209
// 0x00430d2c OPEN flags=-3 -r- -O1 -Ov size=324
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
extern unsigned char g_00493ddc;
extern unsigned char g_00493ddd;
extern int g_004a2848;
extern int g_004a2944;
int fn_004263f1(int);
int fn_004305c4(int, int, int);
int fn_00430e70(int);
int fn_00430ee7(int);
int fn_00434794(int, int);
int fn_004347ef(int, int);
int fn_0043dc4a(int);
int fn_004402cc(int, int);
int fn_00440837(void);

void fn_00430d2c(int p1, int p2, int p3)
{
    unsigned char v0;
    unsigned char v1;

    switch (p2) {
    default:
        goto L00430d46;
    case 0x5de:
        goto L00430d4b;
    case 0x5dd:
        goto L00430d65;
    case 0x5df:
        goto L00430d7f;
    case 0x5e0:
        goto L00430e09;
    }
L00430d46:
    goto L00430e5d;
L00430d4b:
    fn_004402cc(0x80, 0);
    fn_00430ee7(p1);
    return;
L00430d65:
    fn_004402cc(0x80, 0);
    fn_00430e70(p1);
    return;
L00430d7f:
    fn_004402cc(0x80, 0);
    if (g_00493ddc) {
        fn_004402cc(0x8d, 0);
    } else {
        fn_004402cc(0x8c, 0);
    }
    fn_004402cc(0x80, 0);
    if (p3 != 0) {
        v1 = 1;
    } else {
        v1 = (char)((char)1 - 1);
    }
    g_00493ddc = v1;
    fn_00434794(g_004a2944, 0);
    fn_004347ef(g_004a2944, 0);
    fn_0043dc4a(fn_004263f1(g_004a2848));
    return;
L00430e09:
    fn_004402cc(0x80, 0);
    if (g_00493ddd) {
        fn_004402cc(0x91, 1);
    }
    if (p3 != 0) {
        v0 = 1;
    } else {
        v0 = (char)((char)1 - 1);
    }
    g_00493ddd = v0;
    if (!g_00493ddd) {
        goto L00430e6e;
    }
    fn_00440837();
    fn_004402cc(0x90, 0);
    return;
L00430e5d:
    fn_004305c4(p1, p2, p3);
L00430e6e:
    ;
}
