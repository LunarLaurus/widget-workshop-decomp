// OPEN: not yet the target's code. DISTANCE order=20 size=1 slots=29 regs_local=0 regs_eval=0 bytes=184
// 0x0043308b OPEN flags=-3 -r- -O1 -Ov size=290
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { int unk0[26]; S6 *f68; int f6c; };
struct S2 { int fn_00410600(void); };
struct S3 { int f0; };
struct S4 { int unk0[128]; int f200; int f204; int unk208; int unk20c; int unk210; unsigned short f214; short unk216; int unk218; int unk21c; int unk220; int f224; int unk228; };
struct S5 { int f0; };
struct S6 { unsigned char f0; };
extern int g_0049486c;
extern int g_00494919;
extern int g_0049492c;
extern int g_00494931;
extern int g_00494af4;
extern int g_00494c7c;
extern int g_00495268;
extern S3 *g_004a4330;
extern S5 *g_004a4740;
char fn_00410188(int);
int fn_0043327a(S1 *);
int fn_0045d734(S1 *);
int fn_0045e7c8(S1 *, int, int);
int fn_0045f5ec(S1 *, int);
int fn_0045fb34(S1 *);
int fn_0045fb91(S1 *);
int fn_00468930(int, int, int, int, int);
int fn_0047bcd0(S4 *);
int fn_0047dacc(void);
int fn_0047f4a0(S4 *, int, int);
int fn_004828e0(int);
int __stdcall fn_00485075(int, int, int, S4 *, int);

int fn_0043308b(S1 *p1)
{
    S2 *v0;
    int v1;
    S3 *v2;
    int v3;
    S4 loc556;

    fn_0047dacc();
    if (v0->fn_00410600() == 0) {
        fn_0045e7c8(p1, 0xc0c0c0, 0);
    }
    if (fn_00410188((int)&g_00494919) == 0) {
        fn_0045d734(p1);
    }
    p1->f6c = 3;
    v1 = fn_004828e0(0x64);
    loc556.f224 = v1;
    if (v1) {
        loc556.f214 = 0x14;
        fn_00468930(loc556.f224, 2, (int)&g_00494af4, (int)&g_00495268, (int)&g_00494c7c);
        v2 = g_004a4330;
        v2->f0 -= 5;
        loc556.f214 = 8;
        v3 = loc556.f224;
    } else {
        v3 = loc556.f224;
    }
    loc556.f200 = v3;
    fn_0045f5ec(p1, loc556.f200);
    fn_0045fb34(p1);
    fn_0045fb91(p1);
    fn_0047f4a0(&loc556, (int)&g_0049492c, g_004a4740->f0);
    fn_00485075(-0x80000000, (int)&g_00494931, 1, &loc556, fn_0047bcd0(&loc556));
    fn_0043327a(p1);
    return 1;
}
