// OPEN: not yet the target's code. DISTANCE order=12 size=32 slots=64 regs_local=0 regs_eval=0 bytes=187
// 0x00429060 OPEN flags=-3 -r- -O1 -Ov size=377
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { S4 *f0; };
struct S2 { unsigned short f0; unsigned short f2; unsigned short f4; unsigned short f6; unsigned short f8; unsigned short fa; unsigned short fc; unsigned short fe; S3 *f10; int f14; S1 *f18; int f1c; int unk20; };
struct S3 { int f0; };
struct S4 { int unk0; int unk4; int unk8; int fc; };
extern int g_004a2704;
extern int g_004a270c;
int fn_004117ce(int);
int fn_004118d0(int);
S1 *fn_004118e5(int);
int fn_004154b4(int);
int fn_00416142(int);
int fn_0041e21c(S1 *, S2 *);
S3 *fn_0041e846(S1 *);
int fn_004234b8(int, int);
int fn_0043b780(S1 *);
int fn_0043c9c8(S1 *, int, int, int, int, int, int, int, int);
int fn_00480ec4(void);

void fn_00429060(int p1, int p2, int p3, int p4, int p5, int p6, int p7, int p8, int p9)
{
    int v0;
    S1 *v7;
    S2 loc36;

    fn_004154b4(g_004a2704);
    fn_00416142(g_004a270c);
    loc36.f1c = fn_004117ce(p1 + 0x10);
    if (loc36.f1c) {
        do {
            loc36.f18 = fn_004118e5(loc36.f1c);
            ((int (*)(S1 *))loc36.f18->f0->fc)(loc36.f18);
            loc36.f10 = fn_0041e846(loc36.f18);
            loc36.f14 = loc36.f10->f0;
            v0 = *(short *)((char *)&loc36 + 20);
            loc36.fa = (short)fn_00480ec4();
            v0 = *(short *)((char *)&loc36 + 22);
            loc36.f8 = (short)fn_00480ec4();
            loc36.fe = loc36.f8;
            loc36.fc = loc36.fa;
            loc36.f6 = loc36.fc - *(short *)((char *)&loc36 + 20);
            loc36.f4 = loc36.fe - *(short *)((char *)&loc36 + 22);
            loc36.f2 = loc36.f4;
            loc36.f0 = loc36.f6;
            fn_0041e21c(loc36.f18, &loc36);
            ((int (*)(S1 *))loc36.f18->f0->fc)(loc36.f18);
            loc36.f1c = fn_004118d0(loc36.f1c);
        } while (loc36.f1c != 0);
    }
    loc36.f1c = fn_004117ce(p1 + 0x1a);
    if (!loc36.f1c) {
        goto L004291c8;
    }
L00429175:
    v7 = fn_004118e5(loc36.f1c);
    fn_0043b780(v7);
    fn_0043c9c8(v7, p2, p3, p4, p5, p6, p7, p8, p9);
    fn_0043b780(v7);
    loc36.f1c = fn_004118d0(loc36.f1c);
    if (loc36.f1c != 0) {
        goto L00429175;
    }
L004291c8:
    fn_004234b8(p1, 1);
}
