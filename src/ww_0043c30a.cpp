// OPEN: not yet the target's code. DISTANCE order=12 size=8 slots=51 regs_local=0 regs_eval=2 bytes=171
// 0x0043c30a OPEN flags=-3 -r- -O1 -Ov size=230
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int f0; };
struct S2 { int unk0; int unk4; unsigned short f8; unsigned short fa; short unkc; char unke; unsigned char ff; int f10; };
struct S3 { int f0; int f4; int f8; int fc; int unk10; };
int fn_004113dc(int);
int fn_004117ce(int);
int fn_004118d0(int);
int fn_004118e5(int);
char fn_00411e03(S2 *, int);
int fn_0043beac(S2 *, int);
char fn_0043ce2c(int, int, S3 *);
int fn_0043cef1(int);

char fn_0043c30a(int p1, int p2, S1 *p3)
{
    int v0;
    unsigned char v1;
    S2 loc40;
    S3 loc20;

    loc40.fa = 0;
    loc40.f8 = 0;
    fn_0043beac(&loc40, p1);
    if (fn_00411e03(&loc40, (int)&p2) != 0) {
        goto L0043c346;
    }
    v1 = 0;
    goto L0043c3ec;
L0043c346:
    loc40.ff = 0;
    p3->f0 = 0;
    loc20.fc = fn_004117ce(p1 + 0x11);
    if (!loc20.fc) {
        goto L0043c3e1;
    }
    do {
        loc20.f8 = fn_004118e5(loc20.fc);
        v0 = fn_004113dc(fn_0043cef1(loc20.f8));
        *(int *)((char *)&loc40 + 8) = v0;
        if (!fn_0043ce2c(loc20.f8, (int)&p2, &loc20)) {
            goto L0043c3cf;
        }
        if (!loc40.ff) {
            goto L0043c3bf;
        }
        if ((unsigned int)loc20.f0 >= (unsigned int)loc40.f10) {
            goto L0043c3cf;
        }
        loc20.f4 = loc20.f8;
        loc40.f10 = loc20.f0;
        goto L0043c3cf;
L0043c3bf:
        loc40.ff = 1;
        loc20.f4 = loc20.f8;
        loc40.f10 = loc20.f0;
L0043c3cf:
        loc20.fc = fn_004118d0(loc20.fc);
    } while (loc20.fc != 0);
L0043c3e1:
    p3->f0 = loc20.f4;
    v1 = loc40.ff;
L0043c3ec:
    return v1; goto dead0; dead0:;
}
