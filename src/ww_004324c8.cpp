// OPEN: not yet the target's code. DISTANCE order=14 size=2 slots=1 regs_local=0 regs_eval=0 bytes=108
// 0x004324c8 OPEN flags=-3 -r- -O1 -Ov size=280
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int unk20[728]; int fb80; int unkb84; int unkb88; int unkb8c; int fb90; };
extern int g_004a2944;
int fn_0042edc5(int);
int fn_0042ee6e(int);
int fn_0042f419(int, int);
int fn_004305c4(S1 *, int, int);
int fn_004322e5(S1 *);
int fn_0043469e(int, int);
int fn_004402cc(int, int);
int __stdcall fn_00484cfd(int);

void fn_004324c8(S1 *p1, int p2, int p3)
{
    int v0;
    int v1;

    if (p2 < 0x5e4) {
        goto L00432519;
    }
    if (p2 > 0x5ea) {
        goto L00432519;
    }
    fn_004402cc(0x80, 0);
    fn_00484cfd(p1->f1c);
    fn_0042f419((int)p1 + 0xb5c, p2 - 0x5e4);
    goto L004325d3;
L00432519:
    if (!(p2 - 0x5e1)) {
        goto L0043259f;
    }
    if ((unsigned int)(p2 - 0x5e1 - 1 - 2) < 0) {
        goto L004325af;
    }
    switch (p2 - 0x5e1 - 1 - 2) {
    case 8:
        goto L00432539;
    case 7:
        goto L0043256c;
    default:
        goto L004325c0;
    }
L00432539:
    fn_004402cc(0x94, 0);
    v1 = p1->fb90;
    fn_0042edc5(((int *)p1->fb80)[v1]);
    goto L004325d3;
L0043256c:
    fn_004402cc(0x94, 0);
    v0 = p1->fb90;
    fn_0042ee6e(((int *)p1->fb80)[v0]);
    goto L004325d3;
L0043259f:
    fn_0043469e(g_004a2944, 0);
L004325af:
    fn_004402cc(0x80, 0);
    goto L004325d3;
L004325c0:
    fn_004305c4(p1, p2, p3);
    goto L004325dc;
L004325d3:
    fn_004322e5(p1);
L004325dc:
    ;
}
