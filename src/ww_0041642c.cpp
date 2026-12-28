// OPEN: not yet the target's code. DISTANCE order=4 size=6 slots=22 regs_local=0 regs_eval=0 bytes=83
// 0x0041642c OPEN flags=-3 -r- -O1 -Ov size=208
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0[64]; short unk100; unsigned char f102; };
struct S2 { int f0; int f4; int f8; };
struct S3 { int f0; int f4; int f8; int fc; int f10; int unk14; };
struct S4 { int f0; };
extern int g_004a2848;
extern int g_004a2864;
extern S4 *g_004a4740;
int fn_0041082a(S2 *, int, int, int);
int fn_004109a9(S3 *);
int fn_00417092(S1 *);
int fn_00424b27(int);
int fn_0042503e(int, int, int, int);
int fn_004325e0(int, int);
int fn_004329e0(int);
int fn_0047bca0(S1 *, int);
int __stdcall fn_00484883(int, int);

int fn_0041642c(S1 *p1)
{
    int v0;
    int v1;
    int v2;
    S2 loc36;
    S3 loc24;

L0041642c:
    loc24.f0 = 0;
    loc24.f4 = 0;
    loc24.f8 = 0;
    fn_0041082a(&loc36, 0x3ff, 1, 0);
    loc24.f0 = loc36.f0;
    loc24.f4 = loc36.f4;
    loc24.f8 = loc36.f8;
    fn_00424b27(g_004a2848);
    fn_004329e0(g_004a2864);
    v0 = loc24.f0;
    v1 = loc24.f4;
    v2 = loc24.f8;
    loc24.f10 = fn_00484883(v0, v1);
    loc24.fc = fn_004109a9(&loc24);
    fn_0042503e(g_004a2848, loc24.fc, loc24.f10, 0);
    fn_004325e0(g_004a2864, 0);
    fn_0047bca0(p1, g_004a4740->f0);
    p1->f102 = 1;
    return fn_00417092(p1);
}
