// OPEN: not yet the target's code. DISTANCE order=2 size=0 slots=8 regs_local=0 regs_eval=0 bytes=9
// 0x00416348 OPEN flags=-3 -r- -O1 -Ov size=206
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0[64]; char unk100; unsigned char f101; unsigned char f102; };
struct S2 { int f0; int f4; int unk8; };
extern int g_004a2704;
extern int g_004a2848;
extern int g_004a2858;
extern int g_004a2864;
int fn_00415471(int);
int fn_0041616a(S1 *);
int fn_00416185(S1 *, int, S2 *);
int fn_00417092(S1 *);
int fn_00424b27(int);
int fn_0042503e(int, int, int, int);
int fn_0042d518(int);
int fn_004325e0(int, int);
int fn_004329e0(int);
int fn_0047bca0(S1 *, int);
int fn_00482850(int);

void fn_00416348(S1 *p1, int p2)
{
    int v0;
    S2 loc12;

    fn_00415471(g_004a2704);
    fn_004329e0(g_004a2864);
    loc12.f4 = fn_00416185(p1, p2, &loc12);
    if (loc12.f4) {
        fn_00424b27(g_004a2848);
        fn_004329e0(g_004a2864);
        fn_0042503e(g_004a2848, loc12.f4, loc12.f0, 0);
        v0 = loc12.f4;
        fn_00482850(v0);
        fn_004325e0(g_004a2864, 0);
        fn_0047bca0(p1, p2);
        fn_0042d518(g_004a2858);
        p1->f101 = 0;
        p1->f102 = 1;
        fn_00417092(p1);
        fn_0041616a(p1);
    }
}
