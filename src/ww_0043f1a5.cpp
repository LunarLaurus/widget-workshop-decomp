// OPEN: not yet the target's code. DISTANCE order=19 size=14 slots=0 regs_local=0 regs_eval=0 bytes=265
// 0x0043f1a5 OPEN flags=-3 -r- -O1 -Ov -k- size=506
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int f0; };
struct S2 { int f0; int f4; int unk8; int unkc; int f10; int f14; };
struct S3 { int f0; };
struct S4 { unsigned char f0; };
extern int g_00496c50;
extern int g_00496c54;
extern int g_00496c58;
extern int g_00496c5c;
extern int g_00496c60;
extern int g_00496c6c;
extern int g_00496c98;
extern int g_00496e40;
extern int g_00496e44;
extern int g_00496e48;
extern int g_004a2eb8;
extern int g_004a2f58;
extern int g_004a2f68;
extern int g_004a2f78;
extern int g_004a303c;
extern int g_004a3054;
extern int g_004a3058;
extern int g_004a3060;
extern int g_004a3064;
extern int g_004a3070;
extern int g_004a3078;
int fn_0043e7c1(int);
int fn_0043e97c(void);
int fn_0047bbe0(int, int, int);
int fn_00484d27(int);
int __stdcall fn_00484d2d(int, int, int);
int __stdcall fn_00484d33(int, int, int);
int __stdcall fn_00484d69(int, int, int);
int __stdcall fn_00484d93(int, int, int, int, int, int);

void fn_0043f1a5(void)
{
    int v0;
    S1 *v1;
    S3 *v3;
    S2 *v2;
    S4 *v4;

    if (!g_00496c54) {
        goto L0043f39b;
    }
    if (!g_00496c50) {
        goto L0043f1ca;
    }
    g_00496c60 = 0;
    goto L0043f39b;
L0043f1ca:
    g_004a3078 = 1;
    g_004a3054 = 0;
    g_004a3058 = 1;
    g_00496c5c = 0;
    g_00496c60 = 0;
    v0 = 0;
    v1 = (S1 *)&g_004a2eb8;
    do {
        v1->f0 = 1;
        v0 += 1;
        v1 = (S1 *)((int)v1 + 0x14);
    } while (v0 < 8);
    if (!fn_0043e97c()) {
        goto L0043f39b;
    }
    g_00496e44 = g_004a3070;
    g_00496e48 = g_004a3070;
    if (fn_00484d93((int)&g_00496c58, g_00496c6c, (int)&g_00496e40, g_00496c98, 0, 0x10002) != 0) {
        goto L0043f39b;
    }
    v0 = 0;
    v2 = (S2 *)&g_004a2f58;
    v3 = (S3 *)&g_004a303c;
    goto L0043f2e9;
L0043f27a:
    v2->f0 = v3->f0;
    v2->f4 = g_004a3064;
    v2->f10 = 0;
    v2->f14 = 0;
    fn_0047bbe0(v3->f0, 0x80, g_004a3064);
    if (fn_00484d69(g_00496c58, (v0 << 5) + (int)&g_004a2f58, 0x20) != 0) {
        goto L0043f34a;
    }
    v0 += 1;
    v2 = (S2 *)((int)v2 + 0x20);
    v3 = (S3 *)((int)v3 + 4);
L0043f2e9:
    if (v0 < g_004a3060) {
        goto L0043f27a;
    }
    if (fn_00484d2d(g_00496c58, (int)&g_004a2f58, 0x20) != 0) {
        goto L0043f390;
    }
    fn_0043e7c1(0);
    if (fn_00484d2d(g_00496c58, (int)&g_004a2f78, 0x20) != 0) {
        goto L0043f390;
    }
    g_004a3078 = 0;
    g_00496c50 = 1;
    goto L0043f39b;
L0043f34a:
    v0 = 0;
    v4 = (S4 *)&g_004a2f68;
    goto L0043f385;
L0043f359:
    if (!(v4->f0 & 2)) {
        goto L0043f37d;
    }
    fn_00484d33(g_00496c58, (v0 << 5) + (int)&g_004a2f58, 0x20);
L0043f37d:
    v0 += 1;
    v4 = (S4 *)((int)v4 + 0x20);
L0043f385:
    if (v0 < g_004a3060) {
        goto L0043f359;
    }
L0043f390:
    fn_00484d27(g_00496c58);
L0043f39b:
    ;
}
