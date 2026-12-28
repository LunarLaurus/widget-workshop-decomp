// OPEN: not yet the target's code. DISTANCE order=20 size=17 slots=0 regs_local=0 regs_eval=2 bytes=180
// 0x0043fd4a OPEN flags=-3 -r- -O1 -Ov -k- size=306
// Drafted by tooling. Names are guesses from addresses or come from the class type records.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { short unk0; char unk2; int f3; int f7; };
struct S2 { unsigned short f0; short unk2; int f4; unsigned short f8; };
struct S3 { unsigned short f0; };
struct S4 { unsigned short f0; short unk2; int f4; };
struct S5 { int f0; S2 *f4; S3 *f8; };
extern int g_004970dc;
extern unsigned short g_004970e0;
extern unsigned short g_004970e2;
extern int g_004970e4;
extern int g_004970e8;
extern int g_00497138;
extern int g_00497143;
int fn_0043e4a4(short, S4 *, int);
int fn_0043f5b8(S5 *, int, int);
int fn_0043f8be(void);
int fn_0043fd1c(int);

int fn_0043fd4a(void)
{
    int v0;
    S1 *v1;
    S4 loc20;
    S5 loc12;

    if (g_004970e4 != 0) {
        goto L0043fdf0;
    }
    g_004970e4 = 1;
    v0 = 0;
    v1 = (S1 *)&g_00497138;
L0043fd71:
    v1->f3 = fn_0043fd1c(v1->f3);
    v1->f7 = fn_0043fd1c(v1->f7);
    v0 += 1;
    v1 = (S1 *)((int)v1 + 0xd);
    if (v0 < 0x237) {
        goto L0043fd71;
    }
    v0 = 0;
    loc12.f4 = (S2 *)&g_004970e8;
L0043fdb7:
    loc12.f4->f4 = fn_0043e4a4(loc12.f4->f0, &loc20, 0);
    loc12.f4->f8 = loc20.f0;
    v0 += 1;
    loc12.f4 = (S2 *)((int)loc12.f4 + 0xa);
    if (v0 < 8) {
        goto L0043fdb7;
    }
L0043fdf0:
    v0 = 0;
    loc12.f8 = (S3 *)&g_00497143;
    do {
        loc12.f8->f0 = 0;
        v0 += 1;
        loc12.f8 = (S3 *)((int)loc12.f8 + 0xd);
    } while (v0 < 0x237);
    loc20.f4 = fn_0043f8be();
    g_004970e2 = 0;
    if (loc20.f4 <= 1) {
        goto L0043fe4f;
    }
L0043fe30:
    g_004970e2 += 0xc;
    loc20.f4 = loc20.f4 / 2;
    if (loc20.f4 > 1) {
        goto L0043fe30;
    }
L0043fe4f:
    g_004970dc = 0;
    g_004970e0 = 0;
    loc12.f0 = -0x7f7f7f80;
    return fn_0043f5b8(&loc12, 4, 0);
}
