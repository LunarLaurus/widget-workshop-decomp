// OPEN: not yet the target's code. DISTANCE order=3 size=1 slots=0 regs_local=0 regs_eval=1 bytes=51
// 0x004284f1 OPEN flags=-3 -r- -O1 -Ov size=90
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int f0; int unk4; int unk8; S3 *fc; };
struct S2 { int f0; };
struct S3 { int unk0; int unk4; unsigned char f8; };
extern int g_00493500;
extern S2 *g_004a4330;
int fn_00436fd5(int, int);
int fn_00482850(S1 *);

void fn_004284f1(S1 *p1, char p2)
{
    g_004a4330->f0 -= 1;
    if (p1) {
        p1->f0 = (int)&g_00493500;
        p1->fc->f8 = 1;
        fn_00436fd5((int)p1 + 0x10, 2);
        g_004a4330->f0 -= 1;
        g_004a4330->f0 -= 1;
        g_004a4330->f0 -= 1;
        if (!(p2 & 1)) {
            goto L00428549;
        }
        fn_00482850(p1);
    }
L00428549:
    ;
}
