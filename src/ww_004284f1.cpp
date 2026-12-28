// OPEN: not yet the target's code. DISTANCE order=2 size=9 slots=1 regs_local=0 regs_eval=0 bytes=40
// 0x004284f1 OPEN flags=-3 -r- -O1 -Ov size=90
// Drafted by tooling. Names are guesses from addresses or come from the class type records.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int f0; int unk4; int unk8; S3 *fc; };
struct S2 { int f0; };
struct S3 { int unk0; int unk4; char f8; };
extern int g_00493500;
extern S2 *g_004a4330;
int fn_00436fd5(int, int);
int fn_00482850(S1 *);

void fn_004284f1(S1 *p1, int p2)
{
    g_004a4330->f0--;
    if (!p1) {
        return;
    }
    p1->fc->f8 = 1;
    fn_00436fd5(0x10 + (int)p1, 2);
    g_004a4330->f0--;
    g_004a4330->f0--;
    g_004a4330->f0--;
    if (!(p2 & 1)) {
        return;
    }
    fn_00482850(p1);
}
