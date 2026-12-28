// OPEN: not yet the target's code. DISTANCE order=6 size=19 slots=35 regs_local=0 regs_eval=0 bytes=271
// 0x0041082a OPEN flags=-3 -r- -O1 -Ov size=383
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; int f4; int f8; };
struct S2 { int unk0[32]; int f80; int f84; int f88; int f8c; int f90; int f94; int f98; int f9c; int fa0; int fa4; int unka8; };
extern int g_0049016c;
extern int g_00490170;
extern int g_00490174;
extern int g_0049026d;
int fn_004106b0(int);
int __stdcall fn_0045f99f(S2 *, int, int);
int __stdcall fn_0047b8ed(int, int, int);
int fn_0047f4a0(S2 *, int, int, int);
int __stdcall fn_00484817(int, int);

S1 *fn_0041082a(S1 *p1, short p2, short p3, int p4)
{
    int v0;
    int v1;
    int v2;
    S2 loc172;

L0041082a:
    if (p4 != 0) {
        goto L004108bf;
    }
L0041083d:
    if (p2 - 0x3ee) {
        goto L004108b7;
    }
L00410848:
    if (!g_00490174) {
        goto L0041085b;
    }
L00410851:
    p4 = g_00490174;
    goto L004108bf;
L0041085b:
    loc172.fa4 = fn_0047b8ed(g_00490170, 1, 0x3ee);
    loc172.fa0 = fn_00484817(g_00490170, loc172.fa4);
    loc172.f88 = g_00490170;
    loc172.f84 = loc172.fa0;
    loc172.f80 = loc172.fa4;
    p1->f0 = loc172.f88;
    p1->f4 = loc172.f80;
    p1->f8 = loc172.f84;
    goto L004109a5;
L004108b7:
    p4 = g_0049016c;
L004108bf:
    fn_0047f4a0(&loc172, (int)&g_0049026d, p3, p2);
L004108dd:
    loc172.f9c = fn_0047b8ed(p4, p3, p2);
    if (loc172.f9c != 0) {
        goto L00410915;
    }
L004108f8:
    if (fn_0045f99f(&loc172, 5, 0) != 2) {
        goto L00410915;
    }
L0041090d:
    fn_004106b0(0);
L00410915:
    if (!loc172.f9c) {
        goto L004108dd;
    }
L0041091b:
    loc172.f98 = fn_00484817(p4, loc172.f9c);
    if (loc172.f98 != 0) {
        goto L0041094c;
    }
L0041092f:
    if (fn_0045f99f(&loc172, 5, 0) != 2) {
        goto L0041094c;
    }
L00410944:
    fn_004106b0(0);
L0041094c:
    if (!loc172.f98) {
        goto L0041091b;
    }
L00410952:
    loc172.f94 = p4;
    loc172.f90 = loc172.f98;
    loc172.f8c = loc172.f9c;
    v0 = loc172.f94;
    v1 = loc172.f8c;
    v2 = loc172.f90;
    p1->f0 = v0;
    p1->f4 = v1;
    p1->f8 = v2;
L004109a5:
    return p1;
}
