// OPEN: not yet the target's code. DISTANCE order=63 size=35 slots=111 regs_local=0 regs_eval=3 bytes=501
// 0x0043849e OPEN flags=-3 -r- -O1 -Ov size=569
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int f0; int f4; int unk8; };
struct S2 { S5 *f0; };
struct S3 { unsigned char f0; };
struct S4 { unsigned char f0; };
struct S5 { int f0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
int fn_0043817d(int, int, int, int, int, int);

void fn_0043849e(S2 *p1, int p2, int p3, int p4, int p5, char p6)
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
    int v23;
    int v24;
    int v25;
    int v26;
    int v27;
    int v28;
    S1 loc12;

L0043849e:
    ((int (*)(S1 *, S2 *))p1->f0->f0)(&loc12, p1);
    v0 = 0;
    v1 = 0;
    if (!fn_0043817d((int)&p2, (int)&p4, v0, v1, v0 + loc12.f0, v1 + loc12.f4)) {
        goto L004386d3;
    }
L004384f5:
    v2 = p4;
    v3 = p5;
    if (p2 != v2) {
        goto L00438511;
    }
L00438509:
    if (p3 == v3) {
        goto L00438515;
    }
L00438511:
    v4 = 0;
    goto L0043851a;
L00438515:
    v4 = 1;
L0043851a:
    if (v4 != 0) {
        goto L004386d3;
    }
L00438522:
    v5 = p2;
    v6 = p3;
    v7 = v5;
    v8 = v6;
    v9 = p5 - v8;
    v10 = p4 - v7;
    v11 = v10;
    v12 = v9;
    if (v12 < 0) {
        goto L00438563;
    }
L0043855e:
    v13 = v12;
    goto L00438568;
L00438563:
    v13 = -v12;
L00438568:
    if (v11 < 0) {
        goto L00438573;
    }
L0043856e:
    v14 = v11;
    goto L00438578;
L00438573:
    v14 = -v11;
L00438578:
    if (v13 <= v14) {
        goto L0043862c;
    }
L00438580:
    if (p5 >= p3) {
        goto L004385b2;
    }
L00438588:
    v15 = p2;
    v16 = p3;
    p2 = p4;
    p3 = p5;
    p4 = v15;
    p5 = v16;
    v11 = -v11;
    v12 = -v12;
L004385b2:
    if ((v12 / 2) < 0) {
        goto L004385cc;
    }
L004385c0:
    v17 = v12 >> 1;
    if (v17 >= 0) {
        v19 = v17;
        goto L004385d8;
    }
L004385c7:
    v19 = v17 + 0;
    goto L004385d8;
L004385cc:
    v19 = -v12 / 2;
L004385d8:
    v20 = v19;
    v21 = p3;
    goto L0043861f;
L004385e3:
    v22 = ((v21 - p3) * v11 + v20) / v12 + p2;
    ((S3 * (*)(S2 *, int, int))p1->f0->f1c)(p1, v22, v21)->f0 = p6;
    v21 += 1;
L0043861f:
    if (v21 <= p5) {
        goto L004385e3;
    }
L00438627:
    goto L004386d3;
L0043862c:
    if (p4 >= p2) {
        goto L0043865e;
    }
L00438634:
    v23 = p2;
    v24 = p3;
    p2 = p4;
    p3 = p5;
    p4 = v23;
    p5 = v24;
    v11 = -v11;
    v12 = -v12;
L0043865e:
    if ((v11 / 2) < 0) {
        goto L00438678;
    }
L0043866c:
    v25 = v11 >> 1;
    if (v25 >= 0) {
        v27 = v25;
        goto L00438684;
    }
L00438673:
    v27 = v25 + 0;
    goto L00438684;
L00438678:
    v27 = -v11 / 2;
L00438684:
    v28 = v27;
    v22 = p2;
    goto L004386cb;
L0043868f:
    v21 = ((v22 - p2) * v12 + v28) / v11 + p3;
    ((S4 * (*)(S2 *, int, int))p1->f0->f1c)(p1, v22, v21)->f0 = p6;
    v22 += 1;
L004386cb:
    if (v22 <= p4) {
        goto L0043868f;
    }
L004386d3:
    return;
}
