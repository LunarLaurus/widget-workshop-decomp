// OPEN: not yet the target's code. DISTANCE order=30 size=10 slots=62 regs_local=0 regs_eval=9 bytes=318
// 0x004277d9 OPEN flags=-3 -r- -O1 -Ov size=389
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int unk0; int unk4; int f8; int fc; int f10; int f14; S2 *f18; };
struct S2 { int f0; int f4; int f8; int fc; int f10; };
struct S3 { int f0; int f4; int f8; int fc; int f10; int f14; short f18; short f1a; unsigned short f1c; unsigned short f1e; S5 *f20; int f24; int f28; int f2c; int unk30; int unk34; int unk38; unsigned short f3c; short unk3e; int unk40; int unk44; int unk48; S2 *f4c; int unk50; };
struct S4 { int f0; };
struct S5 { unsigned short f0; unsigned short f2; unsigned short f4; unsigned short f6; };
extern int g_0049337c;
extern int g_004934ec;
extern int g_00493594;
extern int g_004935a8;
extern S4 *g_004a4330;
S5 *fn_0041e4bd(int);
int fn_00427cc9(S2 *, int);
int fn_00428002(S2 *);
int fn_0047dacc(void);
S2 *fn_004828e0(int);

S1 *fn_004277d9(S1 *p1, int p2, int p3, int p4, int p5)
{
    S2 *v0;
    S2 *v1;
    S3 loc84;

L004277d9:
    fn_0047dacc();
    p1->f8 = p3;
    p1->fc = p4;
    p1->f10 = p5;
    p1->f14 = p2;
    v0 = fn_004828e0(0x14);
    loc84.f4c = v0;
    if (!v0) {
        goto L00427884;
    }
L00427819:
    loc84.f3c = 0x14;
    loc84.f4c->f0 = (int)&g_004934ec;
    loc84.f4c->f4 = 0;
    loc84.f4c->f8 = 0;
    loc84.f4c->fc = 0;
    loc84.f4c->f10 = 1;
    g_004a4330->f0 += 1;
    loc84.f4c->f0 = (int)&g_00493594;
    g_004a4330->f0 += 1;
    loc84.f4c->f0 = (int)&g_004935a8;
    g_004a4330->f0 += 1;
    g_004a4330->f0 -= 3;
    loc84.f3c = 8;
    v1 = loc84.f4c;
    goto L00427887;
L00427884:
    v1 = loc84.f4c;
L00427887:
    p1->f18 = v1;
    fn_00427cc9(p1->f18, p2);
    fn_00428002(p1->f18);
    if (p1->f8 != -1) {
        goto L00427947;
    }
L004278b7:
    loc84.f20 = fn_0041e4bd(p2);
    loc84.f1e = loc84.f20->f4 - loc84.f20->f0;
    loc84.f1c = loc84.f20->f6 - loc84.f20->f2;
    loc84.f1a = loc84.f1c;
    loc84.f18 = loc84.f1e;
    loc84.f14 = loc84.f18;
    loc84.f10 = loc84.f1a;
    loc84.f24 = loc84.f10;
    loc84.f28 = loc84.f14;
    loc84.fc = loc84.f28 / 2;
    loc84.f8 = loc84.f24 / 2;
    loc84.f0 = loc84.f8;
    loc84.f4 = loc84.fc;
    p1->f8 = loc84.f0;
    p1->fc = loc84.f4;
L00427947:
    g_004a4330->f0 += 1;
    return p1;
}
