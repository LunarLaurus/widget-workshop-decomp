// OPEN: not yet the target's code. DISTANCE order=3 size=1 slots=0 regs_local=0 regs_eval=1 bytes=45
// 0x00413e0a OPEN flags=-3 -r- -O1 -Ov size=109
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int unk4; S3 *f8; int unkc[90]; int f174; };
struct S2 { int f0; };
struct S3 { int unk0[17]; int f44; };
extern int g_004934ec;
extern S2 *g_004a4330;
int fn_004361a2(int);
int fn_00469b21(int, int);
int fn_00482850(S1 *);

void fn_00413e0a(S1 *p1, char p2)
{
    g_004a4330->f0 -= 1;
    if (p1) {
        ((int (*)(int))p1->f8->f44)((int)p1 + 8);
        g_004a4330->f0 -= 1;
        g_004a4330->f0 -= 1;
        p1->f174 = (int)&g_004934ec;
        fn_004361a2((int)p1 + 0x174);
        fn_00469b21((int)p1 + 8, 2);
        if (!(p2 & 1)) {
            goto L00413e75;
        }
        fn_00482850(p1);
    }
L00413e75:
    ;
}
