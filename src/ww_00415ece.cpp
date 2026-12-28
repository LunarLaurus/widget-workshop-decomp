// OPEN: not yet the target's code. DISTANCE order=25 size=5 slots=57 regs_local=0 regs_eval=0 bytes=392
// 0x00415ece OPEN flags=-3 -r- size=600
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int unk0[64]; char unk100; unsigned char f101; unsigned char f102; };
struct S2 { int f0; };
struct S3 { int f0; short unk4; unsigned short f6; };
struct S4 { int f0; int f4; short unk8; unsigned short fa; int fc; int unk10; int unk14; int unk18; unsigned short f1c; short unk1e; int unk20; int unk24; int unk28; };
struct S5 { int f0; int unk4; int unk8; };
extern int g_00490ed2;
extern int g_00491317;
extern int g_0049131c;
extern int g_004a2668;
extern int g_004a2848;
extern int g_004a2858;
extern int g_004a2864;
int fn_00410bb8(int, int);
int fn_0041218a(S5 *, S1 *, int);
int fn_004121b9(S5 *, int);
int fn_00412625(S5 *, int, int, int, S3 *, S2 *);
char fn_00416134(S1 *);
int fn_0041616a(S1 *);
int fn_00416348(S1 *, S1 *);
int fn_00417092(S1 *);
int fn_00424b27(int);
int fn_0042503e(int, int, int, int);
int fn_0042d518(int);
int fn_0042d530(int, S4 *);
char fn_0042d5a3(int);
int fn_004325e0(int, int);
int fn_004329e0(int);
int fn_0047bca0(int, int);
int fn_0047bcd0(S1 *);
int fn_0047dacc(void);
int fn_00482850(int);

int fn_00415ece(S1 *p1)
{
    unsigned short v0;
    int v1;
    S2 loc68;
    S3 loc64;
    S4 loc56;
    S5 loc12;

    fn_0047dacc();
    if (fn_00416134(p1) == 0) {
        v1 = loc56.fc;
    } else {
        if (fn_0042d5a3(g_004a2858)) {
            loc56.fa = (short)fn_00410bb8(g_004a2668, 2);
        } else {
            loc56.fa = (short)fn_00410bb8(g_004a2668, 1);
        }
        v0 = loc56.fa - 1;
        if (!v0) {
            goto L00415f51;
        }
        if (!(v0 - 1)) {
            v1 = loc56.fc;
        } else {
L00415f51:
            if (fn_0042d5a3(g_004a2858)) {
                loc56.f4 = fn_0042d530(g_004a2858, &loc56);
                fn_00424b27(g_004a2848);
                fn_004329e0(g_004a2864);
                fn_0042503e(g_004a2848, loc56.f4, loc56.f0, 0);
                fn_0041616a(p1);
                fn_004325e0(g_004a2864, 0);
                fn_00482850(loc56.f4);
            } else {
                if (!p1->f101) {
                    goto L0041610b;
                }
                loc64.f6 = (short)fn_0047bcd0(p1);
                if ((unsigned short)loc64.f6 <= 4) {
                    goto L00416007;
                }
                fn_0047bca0(loc64.f6 + (int)p1 - 4, (int)&g_00491317);
L00416007:
                loc56.f1c = 8;
                fn_0041218a(&loc12, p1, 0);
                fn_0047bca0(loc64.f6 + (int)p1 - 4, (int)&g_0049131c);
                if (loc12.f0) {
                    fn_004121b9(&loc12, 2);
                    v1 = loc56.fc;
                    goto L00416122;
                }
                if (fn_00412625(&loc12, 0x3ff, 0, 1, &loc64, &loc68) == 0) {
                    fn_004121b9(&loc12, 2);
                    v1 = loc56.fc;
                    goto L00416122;
                }
                fn_00424b27(g_004a2848);
                fn_004329e0(g_004a2864);
                fn_0042503e(g_004a2848, loc64.f0, loc68.f0, 0);
                fn_004325e0(g_004a2864, 0);
                p1->f102 = 1;
                fn_0041616a(p1);
                fn_0042d518(g_004a2858);
                fn_00417092(p1);
                fn_004121b9(&loc12, 2);
                goto L00416119;
L0041610b:
                fn_00416348(p1, p1);
            }
L00416119:
            v1 = loc56.fc;
        }
    }
L00416122:
    return v1;
}
