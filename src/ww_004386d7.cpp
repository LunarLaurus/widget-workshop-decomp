// OPEN: not yet the target's code. DISTANCE order=75 size=67 slots=121 regs_local=0 regs_eval=3 bytes=523
// 0x004386d7 OPEN flags=-3 -r- -O1 -Ov size=579
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { int f0; int f4; int unk8; };
struct S2 { S6 *f0; };
struct S3 { unsigned char f0; };
struct S4 { unsigned char f0; };
struct S5 { unsigned char f0; };
struct S6 { int f0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
int fn_0043817d(int, int, int, int, int, int);

void fn_004386d7(S2 *p1, int p2, int p3, int p4, int p5, S4 *p6)
{
    int v0;
    int v1;
    int v2;
    int v3;
    int v4;
    int v5;
    int v6;
    int v7;
    int v8;
    int v9;
    int v10;
    int v11;
    int v12;
    int v13;
    int v14;
    int v15;
    int v16;
    int v17;
    int v18;
    int v19;
    int v20;
    int v21;
    int v22;
    S4 *v23;
    int v24;
    int v25;
    int v26;
    int v27;
    int v28;
    int v29;
    S4 *v30;
    S1 loc12;

L004386d7:
    ((int (*)(S1 *, S2 *))p1->f0->f0)(&loc12, p1);
    v0 = 0;
    v1 = 0;
    if (!fn_0043817d((int)&p2, (int)&p4, v0, v1, v0 + loc12.f0, v1 + loc12.f4)) {
        goto L00438916;
    }
L0043872e:
    v2 = p4;
    v3 = p5;
    if (p2 != v2) {
        goto L0043874a;
    }
L00438742:
    if (p3 == v3) {
        goto L0043874e;
    }
L0043874a:
    v4 = 0;
    goto L00438753;
L0043874e:
    v4 = 1;
L00438753:
    if (v4 != 0) {
        goto L00438916;
    }
L0043875b:
    v5 = p2;
    v6 = p3;
    v7 = v5;
    v8 = v6;
    v9 = p5 - v8;
    v10 = p4 - v7;
    v11 = v10;
    v12 = v9;
    if (v12 < 0) {
        goto L0043879c;
    }
L00438797:
    v13 = v12;
    goto L004387a1;
L0043879c:
    v13 = -v12;
L004387a1:
    if (v11 < 0) {
        goto L004387ac;
    }
L004387a7:
    v14 = v11;
    goto L004387b1;
L004387ac:
    v14 = -v11;
L004387b1:
    if (v13 <= v14) {
        goto L0043886a;
    }
L004387b9:
    if (p5 >= p3) {
        goto L004387eb;
    }
L004387c1:
    v15 = p2;
    v16 = p3;
    p2 = p4;
    p3 = p5;
    p4 = v15;
    p5 = v16;
    v11 = -v11;
    v12 = -v12;
L004387eb:
    if ((v12 / 2) < 0) {
        goto L00438805;
    }
L004387f9:
    v17 = v12 >> 1;
    if (v17 >= 0) {
        v19 = v17;
        goto L00438811;
    }
L00438800:
    v19 = v17 + 0;
    goto L00438811;
L00438805:
    v19 = -v12 / 2;
L00438811:
    v20 = v19;
    v21 = p3;
    goto L0043885d;
L0043881c:
    v22 = ((v21 - p3) * v11 + v20) / v12 + p2;
    p6->f0 = ((S3 * (*)(S2 *, int, int))p1->f0->f1c)(p1, v22, v21)->f0;
    v23 = p6;
    p6 = (S4 *)((int)p6 + 1);
    v21 += 1;
L0043885d:
    if (v21 <= p5) {
        goto L0043881c;
    }
L00438865:
    goto L00438916;
L0043886a:
    if (p4 >= p2) {
        goto L0043889c;
    }
L00438872:
    v24 = p2;
    v25 = p3;
    p2 = p4;
    p3 = p5;
    p4 = v24;
    p5 = v25;
    v11 = -v11;
    v12 = -v12;
L0043889c:
    if ((v11 / 2) < 0) {
        goto L004388b6;
    }
L004388aa:
    v26 = v11 >> 1;
    if (v26 >= 0) {
        v28 = v26;
        goto L004388c2;
    }
L004388b1:
    v28 = v26 + 0;
    goto L004388c2;
L004388b6:
    v28 = -v11 / 2;
L004388c2:
    v29 = v28;
    v22 = p2;
    goto L0043890e;
L004388cd:
    v21 = ((v22 - p2) * v12 + v29) / v11 + p3;
    p6->f0 = ((S5 * (*)(S2 *, int, int))p1->f0->f1c)(p1, v22, v21)->f0;
    v30 = p6;
    p6 = (S4 *)((int)p6 + 1);
    v22 += 1;
L0043890e:
    if (v22 <= p4) {
        goto L004388cd;
    }
L00438916:
    return;
}
