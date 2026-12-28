// OPEN: not yet the target's code. DISTANCE order=58 size=109 slots=78 regs_local=0 regs_eval=0 bytes=276
// 0x0042932b OPEN flags=-3 -r- -O1 -Ov size=467
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
typedef struct S9 S9;
struct S1 { int unk0[28]; int f70; };
struct S2 { S1 *f0; int unk4[17]; };
struct S3 { int f0; int f4; };
struct S4 { int f0; int f4; };
struct S5 { int f0; int f4; };
struct S6 { int f0; int f4; };
struct S7 { int f0; int unk4; };
struct S8 { short f0; short f2; short f4; short f6; int f8; int unkc; int unk10; int unk14; unsigned short f18; short unk1a; int unk1c; int unk20; int unk24; };
struct S9 { int f0; };
extern int g_004935b0;
extern int g_004935cc;
extern int g_004936e0;
extern int g_004a284c;
extern S9 *g_004a4330;
int fn_004100a1(int, int, int);
int fn_0041011b(int, int, int);
int fn_00411a0f(S8 *, S7 *);
char fn_00428f1c(int, int, int, int, int, int, int, int, S6 *, S5 *, S4 *, S3 *);
int fn_00429060(int, int, int, int, int, int, int, int, int);
int fn_004291d9(S7 *, int);
int fn_004668fb(S2 *, int);
int fn_00466afe(S2 *, int, int);
int fn_0047dacc(void);

void fn_0042932b(int p1)
{
    int v0;
    int v1;
    int v2;
    int v3;
    int v4;
    S3 loc152;
    S4 loc144;
    S5 loc136;
    S6 loc128;
    S7 loc120;
    S8 loc112;
    S2 loc72;

L0042932b:
    fn_0047dacc();
    fn_004291d9(&loc120, p1);
    fn_00411a0f(&loc112, &loc120);
    v0 = loc112.f4;
    v1 = loc112.f6;
    v2 = loc112.f0;
    v3 = loc112.f2;
    if (!fn_00428f1c(v3, v2, v1, v0, 0xe, 0xe, 0x2c2, 0x20e, &loc128, &loc136, &loc144, &loc152)) {
        goto L004294ee;
    }
L004293fa:
    g_004a284c = fn_0041011b((int)&g_004935b0, 0, 0);
    if ((unsigned int)(g_004a284c - 1) < 0) {
        goto L00429421;
    }
L0042941a:
    if (!(g_004a284c - 1)) {
        goto L00429491;
    }
L0042941c:
    if (!(g_004a284c - 1 - 1)) {
        goto L00429485;
    }
L0042941f:
    goto L00429491;
L00429421:
    loc112.f18 = 8;
    fn_00466afe(&loc72, 0x271a, 0);
    loc72.f0 = (S1 *)&g_004936e0;
    g_004a4330->f0 += 1;
    v4 = ((int (*)(S2 *))loc72.f0->f70)(&loc72);
    fn_004100a1((int)&g_004935b0, g_004a284c, 0);
    g_004a4330->f0 -= 1;
    fn_004668fb(&loc72, 0);
    goto L0042949b;
L00429485:
    v4 = 6;
    goto L0042949b;
L00429491:
    v4 = 7;
L0042949b:
    if (v4 != 6) {
        goto L004294d6;
    }
L004294a4:
    fn_00429060(p1, loc128.f0, loc128.f4, loc136.f0, loc136.f4, loc144.f0, loc144.f4, loc152.f0, loc152.f4);
L004294d6:
    if (v4 == 2) {
        goto L004294e2;
    }
L004294e1:
L004294e2:
    goto L004294fa;
L004294ee:
L004294fa:
    return;
}
