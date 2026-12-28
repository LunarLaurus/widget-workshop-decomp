// OPEN: not yet the target's code. DISTANCE order=31 size=12 slots=35 regs_local=0 regs_eval=0 bytes=85
// 0x0043ad31 OPEN flags=-3 -r- -O1 -Ov size=187
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int f0; int f4; int unk8; int unkc; unsigned char f10; };
struct S2 { short f0; short f2; };
struct S3 { short f0; short f2; int unk4; };
int fn_0043746e(int);
int fn_0043849e(int, int, int, int, int, int);
int fn_0043aa92(S1 *, short, S3 *, S2 *);

int fn_0043ad31(S1 *p1, int p2, short p3)
{
    unsigned char v0;
    int v1;
    int v2;
    int v3;
    int v4;
    int v5;
    S2 loc12;
    S3 loc8;

    loc8.f2 = 0;
    loc8.f0 = 0;
    loc12.f2 = 0;
    loc12.f0 = 0;
    fn_0043aa92(p1, p3, &loc8, &loc12);
    v0 = 0;
    if (p1->f10 == 0) {
        if (!p1->f0) {
            goto L0043ad89;
        }
        if (!p1->f4) {
            goto L0043ad89;
        }
    }
    v0 = 1;
L0043ad89:
    if (v0 != 0) {
        v1 = 0x8000;
        goto L0043ad99;
    }
    v1 = 0x8000 - 0x7f80;
L0043ad99:
    v2 = loc12.f0;
    v3 = loc12.f2;
    v4 = loc8.f0;
    v5 = loc8.f2;
    return fn_0043849e(p2, v5, v4, v3, v2, fn_0043746e(v1));
}
