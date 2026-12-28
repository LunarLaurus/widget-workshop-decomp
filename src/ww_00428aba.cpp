// OPEN: not yet the target's code. DISTANCE order=3 size=1 slots=0 regs_local=0 regs_eval=1 bytes=69
// 0x00428aba OPEN flags=-3 -r- -O1 -Ov size=108
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { S4 *f0; int unk4; int unk8; char unkc; unsigned char fd; };
struct S2 { int f0; int unk4; int unk8; S1 *fc; };
struct S3 { int f0; };
struct S4 { int unk0; int unk4; int unk8; int fc; };
extern int g_00493574;
extern S3 *g_004a4330;
int fn_00436fd5(int, int);
int fn_00482850(S2 *);

void fn_00428aba(S2 *p1, char p2)
{
    g_004a4330->f0 -= 1;
    if (p1) {
        p1->f0 = (int)&g_00493574;
        p1->fc->fd = 1;
        ((int (*)(S1 *))p1->fc->f0->fc)(p1->fc);
        fn_00436fd5((int)p1 + 0x10, 2);
        g_004a4330->f0 -= 1;
        g_004a4330->f0 -= 1;
        g_004a4330->f0 -= 1;
        if (!(p2 & 1)) {
            goto L00428b24;
        }
        fn_00482850(p1);
    }
L00428b24:
    ;
}
