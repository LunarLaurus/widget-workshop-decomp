// OPEN: not yet the target's code. DISTANCE order=36 size=4 slots=56 regs_local=0 regs_eval=8 bytes=291
// 0x0043cc9b OPEN flags=-3 -r- -O1 -Ov size=354
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { int unk0; int f4; };
struct S2 { int f0; int f4; int f8; int fc; S2 *f10; int f14; int f18; int f1c; int f20; };
struct S3 { short f0; short f2; short f4; short f6; S1 *f8; };
struct S4 { short f0; short f2; short f4; short f6; int f8; int unkc; int unk10; int unk14; unsigned short f18; short unk1a; int unk1c; int unk20; int unk24; };
struct S5 { int f0; int f4; int unk8; };
struct S6 { int f0; };
extern int g_00496780;
extern int g_004a0808;
extern S6 *g_004a4330;
int fn_0041195a(S4 *, short, short, short, short);
int fn_0041198a(S4 *, int, int);
int fn_00411c6f(S3 *, S4 *, int);
int fn_00479be9(S5 *);
int fn_00479cd6(S5 *, int);
int fn_0047dacc(void);
int __stdcall fn_004849a3(int, S2 *, int);

int fn_0043cc9b(int p1, int p2, int p3)
{
    int v2;
    int v1;
    S4 loc52;
    S3 loc64;
    S2 loc100;
    unsigned char v0;
    S5 loc12;

    fn_0047dacc();
    fn_0041195a(&loc52, 0, 0, 0, 0);
    fn_0041198a(&loc52, p2, p2);
    fn_0041195a(&loc52, loc52.f2 - 3, loc52.f0 - 3, loc52.f6 + 3, loc52.f4 + 3);
    loc64.f8 = (S1 *)(p1 + 0x438);
    fn_00411c6f(&loc64, &loc52, p3);
    if ((loc64.f6 - loc64.f2) <= 0) {
        v0 = 1;
    } else if ((loc64.f4 - loc64.f0) <= 0) {
        v0 = 1;
    } else {
        v0 = (char)((char)1 - 1);
    }
    if (v0) {
        v2 = loc52.f8;
    } else {
        loc52.f18 = 8;
        fn_00479cd6(&loc12, 0x8000);
        loc100.f20 = loc52.f4;
        loc100.f1c = loc52.f6;
        loc100.f18 = loc52.f0;
        loc100.f14 = loc52.f2;
        loc100.f0 = loc100.f14;
        loc100.f4 = loc100.f18;
        loc100.f8 = loc100.f1c;
        loc100.fc = loc100.f20;
        loc100.f10 = &loc100;
        if (&loc12 == 0) {
            v1 = 0;
        } else {
            v1 = loc12.f4;
        }
        fn_004849a3(loc64.f8->f4, loc100.f10, v1);
        g_004a4330->f0 -= 1;
        g_004a4330->f0 -= 1;
        loc12.f0 = (int)&g_004a0808;
        fn_00479be9(&loc12);
        g_004a4330->f0 -= 1;
        v2 = loc52.f8;
    }
    return v2;
}
