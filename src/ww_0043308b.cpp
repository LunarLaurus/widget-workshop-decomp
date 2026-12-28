// OPEN: not yet the target's code. DISTANCE order=16 size=9 slots=26 regs_local=0 regs_eval=0 bytes=179
// 0x0043308b OPEN flags=-3 -r- -O1 -Ov size=290
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int unk0[26]; S5 *f68; int f6c; };
struct S2 { int unk0[128]; int f200; int f204; int unk208; int unk20c; int unk210; unsigned short f214; short unk216; int unk218; int unk21c; int unk220; int f224; int unk228; };
struct S3 { int f0; };
struct S4 { int f0; };
struct S5 { unsigned char f0; };
extern int g_0049486c;
extern int g_00494919;
extern int g_0049492c;
extern int g_00494931;
extern int g_00494af4;
extern int g_00494c7c;
extern int g_00495268;
extern S3 *g_004a4330;
extern S4 *g_004a4740;
char fn_00410188(int);
int fn_00410600(void);
int fn_0043327a(S1 *);
int fn_0045d734(S1 *);
int fn_0045e7c8(S1 *, int, int);
int fn_0045f5ec(S1 *, int);
int fn_0045fb34(S1 *);
int fn_0045fb91(S1 *);
int fn_00468930(int, int, int, int, int);
int fn_0047bcd0(S2 *);
int fn_0047dacc(void);
int fn_0047f4a0(S2 *, int, int);
int fn_004828e0(int);
int __stdcall fn_00485075(int, int, int, S2 *, int);

int fn_0043308b(S1 *p1)
{
    int v0;
    int v1;
    S2 loc556;

L0043308b:
    fn_0047dacc();
    if (fn_00410600() != 0) {
        goto L004330b9;
    }
L004330a7:
    fn_0045e7c8(p1, 0xc0c0c0, 0);
L004330b9:
    if (fn_00410188((int)&g_00494919) != 0) {
        goto L004330d1;
    }
L004330c8:
    fn_0045d734(p1);
L004330d1:
    p1->f6c = 3;
    v0 = fn_004828e0(0x64);
    loc556.f224 = v0;
    if (!v0) {
        goto L0043311f;
    }
L004330ea:
    loc556.f214 = 0x14;
    fn_00468930(loc556.f224, 2, (int)&g_00494af4, (int)&g_00495268, (int)&g_00494c7c);
    g_004a4330->f0 -= 5;
    loc556.f214 = 8;
    v1 = loc556.f224;
    goto L00433122;
L0043311f:
    v1 = loc556.f224;
L00433122:
    loc556.f200 = v1;
    fn_0045f5ec(p1, loc556.f200);
    fn_0045fb34(p1);
    fn_0045fb91(p1);
    fn_0047f4a0(&loc556, (int)&g_0049492c, g_004a4740->f0);
    fn_00485075(-0x80000000, (int)&g_00494931, 1, &loc556, fn_0047bcd0(&loc556));
    fn_0043327a(p1);
    return 1;
}
