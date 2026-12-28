// OPEN: not yet the target's code. DISTANCE order=7 size=11 slots=4 regs_local=0 regs_eval=0 bytes=92
// 0x00414b7e OPEN flags=-3 -r- -O1 -Ov size=399
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
extern unsigned short g_00493dde;
int fn_004149c8(int);
int fn_00414a26(int);
int fn_00414d0d(int);
int fn_00414d47(int);

void fn_00414b7e(int p1)
{
    unsigned short v0;
    unsigned short v1;

L00414b7e:
    v0 = g_00493dde;
    v1 = v0 - 1;
    if ((unsigned short)v1 < 0) {
        goto L00414c4f;
    }
L00414b92:
    if (v1 != 0) {
        goto L00414d0a;
    }
L00414b98:
    fn_00414d0d(p1);
    fn_004149c8(0xe140);
    fn_004149c8(0);
    fn_00414d47(p1);
    fn_004149c8(0xe100);
    fn_004149c8(0xe101);
    fn_004149c8(0x8003);
    fn_004149c8(0xe104);
    fn_004149c8(0x8005);
    fn_004149c8(0x8006);
    fn_004149c8(0xe106);
    fn_004149c8(0xe107);
    fn_004149c8(0xe108);
    fn_004149c8(0x8009);
    fn_004149c8(0x800a);
    fn_004149c8(0x800b);
    fn_004149c8(0x8011);
    return;
L00414c4f:
    fn_00414a26(0xe140);
    fn_00414a26(0xe100);
    fn_00414a26(0xe101);
    fn_00414a26(0x8003);
    fn_00414a26(0xe103);
    fn_00414a26(0xe104);
    fn_00414a26(0x8004);
    fn_00414a26(0x8005);
    fn_00414a26(0x8006);
    fn_00414a26(0xe106);
    fn_00414a26(0xe107);
    fn_00414a26(0xe108);
    fn_00414a26(0x8011);
    fn_00414a26(0xe12b);
    fn_00414a26(0x8009);
    fn_00414a26(0x800a);
    fn_00414a26(0x800b);
L00414d0a:
    return;
}
