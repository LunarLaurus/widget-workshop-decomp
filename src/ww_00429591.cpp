// OPEN: not yet the target's code. DISTANCE order=70 size=127 slots=107 regs_local=0 regs_eval=8 bytes=330
// 0x00429591 OPEN flags=-3 -r- -O1 -Ov size=516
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
struct S2 { S1 *f0; int unk4[16]; int f44; int f48; int f4c; int unk50; };
struct S3 { int f0; int f4; };
struct S4 { int f0; int f4; };
struct S5 { int f0; int f4; };
struct S6 { int f0; int f4; short unk8; unsigned short fa; };
struct S7 { int f0; int unk4; };
struct S8 { short f0; short f2; short f4; short f6; int f8; int unkc; int unk10; int unk14; unsigned short f18; short unk1a; int unk1c; int unk20; int unk24; };
struct S9 { int f0; };
extern int g_004935f0;
extern int g_00493650;
extern S9 *g_004a4330;
int fn_00411a0f(S8 *, S7 *);
char fn_00428f1c(int, int, int, int, int, int, int, int, S6 *, S5 *, S4 *, S3 *);
int fn_00429060(int, int, int, int, int, int, int, int, int);
int fn_004291d9(S7 *, int);
int fn_004668fb(S2 *, int);
int fn_00466afe(S2 *, int, int);
int fn_0047dacc(void);

void fn_00429591(int p1)
{
    unsigned char v0;
    int v1;
    int v2;
    int v3;
    int v4;
    int v5;
    int v6;
    S3 loc168;
    S4 loc160;
    S5 loc152;
    S6 loc144;
    S7 loc132;
    S8 loc124;
    S2 loc84;

L00429591:
    fn_0047dacc();
    fn_004291d9(&loc132, p1);
    fn_00411a0f(&loc124, &loc132);
    if ((loc124.f6 - loc124.f2) <= 0) {
        v0 = 1;
        goto L004295e2;
    }
L004295d3:
    if ((loc124.f4 - loc124.f0) <= 0) {
        v0 = 1;
        goto L004295e2;
    }
L004295e1:
    v0 = (char)((char)1 - 1);
L004295e2:
    if (v0 != 0) {
        goto L00429604;
    }
L004295e6:
    if (loc124.f2 <= 0xe) {
        goto L00429615;
    }
L004295ed:
    if (loc124.f0 <= 0xe) {
        goto L00429615;
    }
L004295f4:
    if (loc124.f6 >= 0x272) {
        goto L00429615;
    }
L004295fc:
    if (loc124.f4 >= 0x1d2) {
        goto L00429615;
    }
L00429604:
    goto L00429791;
L00429615:
    loc124.f18 = 8;
    fn_00466afe(&loc84, 0x271e, 0);
    loc84.f0 = (S1 *)&g_00493650;
    loc84.f44 = 0x280;
    loc84.f48 = 0x1e0;
    loc84.f4c = 0;
    g_004a4330->f0 += 1;
    loc144.fa = (short)((int (*)(S2 *))loc84.f0->f70)(&loc84);
    if (loc144.fa != 6) {
        goto L00429762;
    }
L0042966f:
    v1 = loc84.f48 - 0xe;
    v2 = loc84.f44 - 0xe;
    v3 = loc124.f4;
    v4 = loc124.f6;
    v5 = loc124.f0;
    v6 = loc124.f2;
    if (!fn_00428f1c(v6, v5, v4, v3, 0xe, 0xe, v2, v1, &loc144, &loc152, &loc160, &loc168)) {
        goto L00429762;
    }
L00429727:
    fn_00429060(p1, loc144.f0, loc144.f4, loc152.f0, loc152.f4, loc160.f0, loc160.f4, loc168.f0, loc168.f4);
L00429762:
    g_004a4330->f0 -= 1;
    fn_004668fb(&loc84, 0);
L00429791:
    return;
}
