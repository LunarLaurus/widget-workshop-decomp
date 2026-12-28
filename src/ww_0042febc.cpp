// OPEN: not yet the target's code. DISTANCE order=42 size=21 slots=32 regs_local=0 regs_eval=4 bytes=470
// 0x0042febc OPEN flags=-3 -r- -O1 -Ov size=694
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
struct S1 { int f0; int f4; };
struct S2 { int f0; int f4; };
struct S3 { S4 *f0; };
struct S4 { int unk0; int unk4; int unk8; int unkc; S7 *f10; };
struct S5 { int unk0; int unk4; int unk8; int unkc; S8 *f10; int unk14; S9 *f18; int unk1c[23]; int f78; };
struct S6 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int unk20[279]; int f47c; int unk480; int unk484; int f488; int f48c; int f490; int unk494; int unk498; int unk49c; int unk4a0; int unk4a4; int unk4a8; int f4ac; int f4b0; };
struct S7 { int f0; };
struct S8 { int unk0; int f4; };
struct S9 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
extern S5 *g_00493dd8;
int fn_00430172(S6 *, int, int);
int fn_004725c3(S6 *);
int fn_0047b794(int, int);
int __stdcall fn_00484bd7(S4 *, int, int);
int __stdcall fn_00484c2b(int, S5 *, int);
int __stdcall fn_00484cd9(int, int);

void fn_0042febc(S6 *p1, int p2, int p3, int p4)
{
    S1 *v0;
    S2 *v1;
    int v2;
    S5 *v3;
    S5 *v4;
    int v5;
    int v6;
    int v7;
    S4 *v8;
    int v9;
    int v10;
    int v11;
    int v12;
    int v13;
    S5 *v14;

L0042febc:
    if (!p1->f47c) {
        goto L0042ff47;
    }
L0042fece:
    fn_00484cd9(p1->f1c, (int)&p3);
    v0 = (S1 *)((int)p1 + 0x488);
    fn_00430172(p1, v0->f0, v0->f4);
    p1->f488 = p3;
    p1->f48c = p4;
    v1 = (S2 *)((int)p1 + 0x488);
    fn_00430172(p1, v1->f0, v1->f4);
    goto L0043016e;
L0042ff47:
    v2 = 0;
    goto L00430049;
L0042ff51:
    v7 = v2;
    v8 = ((S3 *)((v7 << 2) + p1->f4ac))->f0;
    v9 = p3;
    v10 = p4;
    if (!fn_00484bd7(v8, v9, v10)) {
        goto L00430046;
    }
L0042ff8d:
    v11 = ((int (*)(S4 *, int, int))v8->f10->f0)(v8, p3, p4);
    if (v11 <= 0) {
        goto L0043016e;
    }
L0042ffb8:
    v12 = v11;
    if (!g_00493dd8) {
        goto L0043016e;
    }
L0042ffcb:
    v13 = v12 + 0x9c4;
    if (g_00493dd8->f78 == v13) {
        goto L0043016e;
    }
L0042ffe7:
    g_00493dd8->f78 = v13;
    fn_0047b794((int)g_00493dd8 + 0x7c, v13);
    ((int (*)(S5 *, int))g_00493dd8->f10->f4)(g_00493dd8, (int)g_00493dd8->f18 + 0x30);
    v14 = g_00493dd8;
    fn_00484c2b(g_00493dd8->f18->f1c, v14, 0);
    goto L0043016e;
L00430046:
    v2 += 1;
L00430049:
    if (v2 < p1->f4b0) {
        goto L0042ff51;
    }
L0043005b:
    if (p4 > p1->f490) {
        goto L004300e6;
    }
L00430069:
    if (!g_00493dd8) {
        goto L00430159;
    }
L00430076:
    if (g_00493dd8->f78 == 0xfb1) {
        goto L00430159;
    }
L00430088:
    g_00493dd8->f78 = 0xfb1;
    fn_0047b794((int)g_00493dd8 + 0x7c, 0xfb1);
    ((int (*)(S5 *, int))g_00493dd8->f10->f4)(g_00493dd8, (int)g_00493dd8->f18 + 0x30);
    v3 = g_00493dd8;
    fn_00484c2b(g_00493dd8->f18->f1c, v3, 0);
    goto L00430159;
L004300e6:
    if (!g_00493dd8) {
        goto L00430159;
    }
L004300ef:
    if (g_00493dd8->f78 == 0xfa0) {
        goto L00430159;
    }
L004300fd:
    g_00493dd8->f78 = 0xfa0;
    fn_0047b794((int)g_00493dd8 + 0x7c, 0xfa0);
    ((int (*)(S5 *, int))g_00493dd8->f10->f4)(g_00493dd8, (int)g_00493dd8->f18 + 0x30);
    v4 = g_00493dd8;
    fn_00484c2b(g_00493dd8->f18->f1c, v4, 0);
L00430159:
    v5 = p3;
    v6 = p4;
    fn_004725c3(p1);
L0043016e:
    return;
}
