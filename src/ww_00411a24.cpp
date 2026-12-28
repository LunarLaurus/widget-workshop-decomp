// OPEN: not yet the target's code. DISTANCE order=48 size=72 slots=46 regs_local=0 regs_eval=24 bytes=292
// 0x00411a24 OPEN flags=-3 -r- -O1 -Ov size=315
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
struct S1 { short f0; short f2; short f4; short f6; int unk8; };
int fn_0041195a(S1 *, short, short, short, short);
int fn_00411a0f(S1 *, S1 *);

S1 *fn_00411a24(S1 *p1, S1 *p2, S1 *p3)
{
    unsigned char v0;
    S1 *v1;
    unsigned char v2;
    S1 *v3;
    S1 *v4;
    unsigned short v5;
    unsigned short v6;
    unsigned short v7;
    unsigned short v8;
    S1 loc12;

L00411a24:
    if ((p2->f6 - p2->f2) <= 0) {
        v0 = 1;
        goto L00411a54;
    }
L00411a40:
    if ((p2->f4 - p2->f0) <= 0) {
        v0 = 1;
        goto L00411a54;
    }
L00411a53:
    v0 = (char)((char)1 - 1);
L00411a54:
    if (!v0) {
        goto L00411a74;
    }
L00411a58:
    v1 = p3;
    fn_00411a0f(p1, v1);
    goto L00411b5b;
L00411a74:
    if ((p3->f6 - p3->f2) <= 0) {
        v2 = 1;
        goto L00411a9e;
    }
L00411a8a:
    if ((p3->f4 - p3->f0) <= 0) {
        v2 = 1;
        goto L00411a9e;
    }
L00411a9d:
    v2 = (char)((char)1 - 1);
L00411a9e:
    if (!v2) {
        goto L00411abe;
    }
L00411aa2:
    v3 = p2;
    fn_00411a0f(p1, v3);
    goto L00411b5b;
L00411abe:
    v4 = p2;
    fn_00411a0f(&loc12, v4);
    if (loc12.f4 >= p3->f4) {
        goto L00411ae9;
    }
L00411ae0:
    v5 = p3->f4;
    goto L00411aed;
L00411ae9:
    v5 = loc12.f4;
L00411aed:
    if (loc12.f6 >= p3->f6) {
        goto L00411b04;
    }
L00411afb:
    v6 = p3->f6;
    goto L00411b08;
L00411b04:
    v6 = loc12.f6;
L00411b08:
    if (loc12.f0 <= p3->f0) {
        goto L00411b1d;
    }
L00411b15:
    v7 = p3->f0;
    goto L00411b21;
L00411b1d:
    v7 = loc12.f0;
L00411b21:
    if (loc12.f2 <= p3->f2) {
        goto L00411b38;
    }
L00411b2f:
    v8 = p3->f2;
    goto L00411b3c;
L00411b38:
    v8 = loc12.f2;
L00411b3c:
    fn_0041195a(&loc12, v8, v7, v6, v5);
    fn_00411a0f(p1, &loc12);
L00411b5b:
    return p1;
}
