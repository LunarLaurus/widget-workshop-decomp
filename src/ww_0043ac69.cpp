// OPEN: not yet the target's code. DISTANCE order=26 size=32 slots=28 regs_local=0 regs_eval=0 bytes=98
// 0x0043ac69 OPEN flags=-3 -r- -O1 -Ov size=200
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int unk4; int f8; int fc; int f10; int f14; };
struct S2 { short f0; short f2; };
struct S3 { short f0; short f2; int unk4; };
extern int g_004a2848;
int fn_0041195a(S1 *, int, int, int, int);
int fn_00411e84(S1 *, int, int);
int fn_004236ed(int, S1 *);
int fn_0043891a(int, int, int, int, int, int);
int fn_0043aa92(int, short, S3 *, S2 *);

int fn_0043ac69(int p1, int p2, short p3, int p4)
{
    S1 loc36;
    S2 loc12;
    S3 loc8;

    loc8.f2 = 0;
    loc8.f0 = 0;
    loc12.f2 = 0;
    loc12.f0 = 0;
    fn_0043aa92(p1, p3, &loc8, &loc12);
    loc36.fc = loc12.f0;
    loc36.f8 = loc12.f2;
    loc36.f14 = loc8.f0;
    loc36.f10 = loc8.f2;
    fn_0043891a(p2, loc36.f10, loc36.f14, loc36.f8, loc36.fc, p4);
    fn_0041195a(&loc36, 0, 0, 0, 0);
    fn_00411e84(&loc36, *(int *)&loc8, *(int *)&loc12);
    return fn_004236ed(g_004a2848, &loc36);
}
