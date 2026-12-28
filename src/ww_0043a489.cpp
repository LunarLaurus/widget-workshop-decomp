// OPEN: not yet the target's code. DISTANCE order=86 size=102 slots=234 regs_local=0 regs_eval=8 bytes=1042
// 0x0043a489 OPEN flags=-3 -r- -O1 -Ov size=1261
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
typedef struct S9 S9;
typedef struct S10 S10;
struct S1 { int f0; };
struct S2 { int f0; };
struct S3 { int f0; int f4; unsigned short f8; unsigned short fa; int unkc; unsigned char f10; char unk11; short unk12; int unk14; int unk18; int unk1c; int unk20; short unk24; short f26; short f28; };
struct S4 { int f0; };
struct S5 { int unk0; int unk4; S9 *f8; int fc; short unk10; char unk12; unsigned char f13; S2 *f14; };
struct S6 { int f0; S1 *f4; };
struct S7 { int f0; int unk4; };
struct S8 { short f0; short f2; short f4; short f6; int f8; int fc; short f10; short f12; short f14; short f16; short f18; short f1a; int f1c; int unk20; int unk24; int unk28; unsigned short f2c; short unk2e; int unk30; int unk34; int unk38; };
struct S9 { int f0; int f4; int unk8; };
struct S10 { int f0; };
extern unsigned short g_00493dde;
extern int g_00496638;
extern int g_004a04f0;
extern int g_004a0808;
extern int g_004a08c8;
extern S10 *g_004a4330;
int fn_004117ce(int);
int fn_004118d0(int);
int fn_004118e5(int);
int fn_00411c6f(S8 *, S7 *, int);
int fn_0041e167(S6 *, int, short);
char fn_0043746e(int);
int fn_0043849e(int, int, int, int, int, char);
int fn_0043beac(S7 *, S3 *);
int fn_0043cc6c(int, int, int);
S4 *fn_0043cef1(int);
S9 *fn_0047869b(int, S9 *);
int fn_00479001(S5 *, int, int, int);
int fn_00479069(int, int, int);
int fn_00479b64(S9 *, int);
int fn_00479be9(S9 *);
int fn_0047dacc(void);
int __stdcall fn_00484dff(int, int, int);

void fn_0043a489(S3 *p1, int p2, int p3)
{
    unsigned char v0;
    int v1;
    unsigned short v2;
    S4 *v3;
    unsigned short v4;
    int v5;
    int v6;
    unsigned short v7;
    S4 *v8;
    short v9;
    int v10;
    int v11;
    int v12;
    int v13;
    int v14;
    int v15;
    int v16;
    int v17;
    int v18;
    S5 loc116;
    S6 loc92;
    S6 loc84;
    S7 loc80;
    S8 loc72;
    S9 loc12;

L0043a489:
    fn_0047dacc();
    loc72.f1a = 0;
    loc72.f18 = 0;
    loc72.f16 = 0;
    loc72.f14 = 0;
    loc72.f12 = 0;
    loc72.f10 = 0;
    fn_0043beac(&loc80, p1);
    fn_00411c6f(&loc72, &loc80, p3);
    if ((loc72.f6 - loc72.f2) <= 0) {
        v0 = 1;
        goto L0043a501;
    }
L0043a4f2:
    if ((loc72.f4 - loc72.f0) <= 0) {
        v0 = 1;
        goto L0043a501;
    }
L0043a500:
    v0 = (char)((char)1 - 1);
L0043a501:
    if (!v0) {
        goto L0043a513;
    }
L0043a505:
    goto L0043a972;
L0043a513:
    if (!p1->f0) {
        goto L0043a53c;
    }
L0043a51b:
    fn_0041e167(&loc84, p1->f0, p1->f8);
    *(int *)((char *)&loc72 + 24) = loc84.f0;
    goto L0043a54d;
L0043a53c:
    loc92.f4 = (S1 *)((int)p1 + 0xc);
    *(int *)((char *)&loc72 + 24) = loc92.f4->f0;
L0043a54d:
    if (!p1->f4) {
        goto L0043a578;
    }
L0043a556:
    fn_0041e167(&loc92, p1->f4, p1->fa);
    *(int *)((char *)&loc72 + 20) = loc92.f0;
    goto L0043a589;
L0043a578:
    loc116.f14 = (S2 *)((int)p1 + 0xc);
    *(int *)((char *)&loc72 + 20) = loc116.f14->f0;
L0043a589:
    loc72.f2c = 8;
    loc12.f0 = (int)&g_004a08c8;
    g_004a4330->f0 += 1;
    loc12.f0 = (int)&g_004a0808;
    loc12.f4 = 0;
    g_004a4330->f0 += 1;
    loc12.f0 = (int)&g_004a04f0;
    g_004a4330->f0 += 1;
    if (p1->f10 != 0) {
        goto L0043a5d8;
    }
L0043a5c7:
    if (!p1->f0) {
        goto L0043a603;
    }
L0043a5cf:
    if (!p1->f4) {
        goto L0043a603;
    }
L0043a5d8:
    fn_00479b64(&loc12, fn_00484dff(0, 0, 0x8000));
    loc116.f13 = fn_0043746e(0x8000);
    goto L0043a62c;
L0043a603:
    fn_00479b64(&loc12, fn_00484dff(0, 0, 0x80));
    loc116.f13 = fn_0043746e(0x80);
L0043a62c:
    if (g_00493dde != 0) {
        goto L0043a759;
    }
L0043a63a:
    loc116.fc = p2 + 0x438;
    loc116.f8 = fn_0047869b(loc116.fc, &loc12);
    fn_00479001(&loc116, loc116.fc, loc72.f1a, loc72.f18);
    v1 = *(int *)((char *)&loc72 + 24);
    loc72.fc = fn_004117ce((int)p1 + 0x11);
    v2 = 0;
    if (!loc72.fc) {
        goto L0043a72a;
    }
L0043a696:
    loc72.f8 = fn_004118e5(loc72.fc);
    v3 = fn_0043cef1(loc72.f8);
    *(int *)((char *)&loc72 + 16) = v3->f0;
    if (loc72.f12 != v4) {
        goto L0043a6ce;
    }
L0043a6c0:
    if (loc72.f10 != (short)v1) {
        goto L0043a6ce;
    }
L0043a6ca:
    v5 = 0;
    goto L0043a6d3;
L0043a6ce:
    v5 = 1;
L0043a6d3:
    if (!v5) {
        goto L0043a70a;
    }
L0043a6d7:
    if (v2 == p1->f26) {
        goto L0043a70a;
    }
L0043a6e6:
    if (v2 == p1->f28) {
        goto L0043a70a;
    }
L0043a6f5:
    fn_00479069(loc116.fc, loc72.f12, loc72.f10);
L0043a70a:
    v1 = *(int *)((char *)&loc72 + 16);
    loc72.fc = fn_004118d0(loc72.fc);
    v2 += 1;
    if (loc72.fc != 0) {
        goto L0043a696;
    }
L0043a72a:
    fn_00479069(loc116.fc, loc72.f16, loc72.f14);
    fn_00479be9(fn_0047869b(loc116.fc, loc116.f8));
    goto L0043a8fe;
L0043a759:
    v6 = *(int *)((char *)&loc72 + 24);
    loc72.fc = fn_004117ce((int)p1 + 0x11);
    v7 = 0;
    if (!loc72.fc) {
        goto L0043a877;
    }
L0043a782:
    loc72.f8 = fn_004118e5(loc72.fc);
    v8 = fn_0043cef1(loc72.f8);
    *(int *)((char *)&loc72 + 16) = v8->f0;
    if (loc72.f12 != v9) {
        goto L0043a7c0;
    }
L0043a7b2:
    if (loc72.f10 != (short)v6) {
        goto L0043a7c0;
    }
L0043a7bc:
    v10 = 0;
    goto L0043a7c5;
L0043a7c0:
    v10 = 1;
L0043a7c5:
    if (!v10) {
        goto L0043a854;
    }
L0043a7cd:
    if (v7 == p1->f26) {
        goto L0043a854;
    }
L0043a7df:
    if (v7 == p1->f28) {
        goto L0043a854;
    }
L0043a7f1:
    v11 = (short)v6;
    v12 = v9;
    v13 = loc72.f10;
    v14 = loc72.f12;
    fn_0043849e(p2, v14, v13, v12, v11, loc116.f13);
L0043a854:
    v6 = *(int *)((char *)&loc72 + 16);
    loc72.fc = fn_004118d0(loc72.fc);
    v7 += 1;
    if (loc72.fc != 0) {
        goto L0043a782;
    }
L0043a877:
    if (v7 == p1->f26) {
        goto L0043a8fe;
    }
L0043a889:
    if (v7 == p1->f28) {
        goto L0043a8fe;
    }
L0043a89b:
    v15 = (short)v6;
    v16 = v9;
    v17 = loc72.f14;
    v18 = loc72.f16;
    fn_0043849e(p2, v18, v17, v16, v15, loc116.f13);
L0043a8fe:
    loc72.fc = fn_004117ce((int)p1 + 0x11);
    if (!loc72.fc) {
        goto L0043a943;
    }
L0043a914:
    loc72.f8 = fn_004118e5(loc72.fc);
    fn_0043cc6c(loc72.f8, p2, p3);
    loc72.fc = fn_004118d0(loc72.fc);
    if (loc72.fc != 0) {
        goto L0043a914;
    }
L0043a943:
    g_004a4330->f0 -= 1;
    g_004a4330->f0 -= 1;
    loc12.f0 = (int)&g_004a0808;
    fn_00479be9(&loc12);
    g_004a4330->f0 -= 1;
L0043a972:
    return;
}
