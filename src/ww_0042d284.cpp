// OPEN: not yet the target's code. DISTANCE order=15 size=60 slots=36 regs_local=0 regs_eval=0 bytes=118
// 0x0042d284 OPEN flags=-3 -r- -O1 -Ov size=237
// Drafted by tooling. Names are guesses from addresses or come from the class type records.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0[28]; int f70; };
struct S2 { S1 *f0; int unk4[16]; unsigned short f44; int f46; int f4a; int f4e; int f52; short unk56; int unk58; };
struct S3 { int f0; };
extern int g_00493c56;
extern int g_00493c76;
extern int g_004a2668;
extern S3 *g_004a4330;
int fn_00410b5b(int, int);
int fn_00413e78(int);
int fn_004140d2(void);
int fn_00414729(int);
int fn_004668fb(S2 *, int);
int fn_00466afe(S2 *, int, int);
int fn_0047dacc(void);

void fn_0042d284(int p1, int p2, int p3)
{
    int v0;
    unsigned short v1;
    int v2;
    int v3;
    int v4;
    int v5;
    unsigned short v6;
    S2 loc92;

L0042d284:
    fn_0047dacc();
    if (fn_00413e78(p1) != 0) {
        goto L0042d2c5;
    }
L0042d2a4:
    fn_00410b5b(g_004a2668, 5);
    goto L0042d36d;
L0042d2c5:
    v1 = 8;
    v2 = p3;
    v3 = p2;
    v4 = p1;
    fn_00466afe(&loc92, 0x2710, 0);
    loc92.f0 = (S1 *)&g_00493c76;
    loc92.f46 = fn_00414729(0x6c7a7550) + 1;
    loc92.f4a = v4;
    loc92.f4e = v3;
    loc92.f52 = v2;
    g_004a4330->f0 += 1;
    v5 = ((int (*)(S2 *))loc92.f0->f70)(&loc92);
    fn_004140d2();
    if (v5 != 1) {
        goto L0042d34a;
    }
L0042d344:
    v6 = loc92.f44;
    goto L0042d34c;
L0042d34a:
    v6 = 0;
L0042d34c:
    g_004a4330->f0 -= 1;
    fn_004668fb(&loc92, 0);
L0042d36d:
    return;
}
