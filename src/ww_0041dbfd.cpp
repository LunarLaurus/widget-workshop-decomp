// OPEN: not yet the target's code. DISTANCE order=11 size=4 slots=79 regs_local=0 regs_eval=10 bytes=276
// 0x0041dbfd OPEN flags=-3 -r- -O1 -Ov size=440
// Drafted by tooling. Names are guesses from addresses or come from the class type records.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { unsigned short f0; unsigned short f2; };
struct S2 { int unk0; int unk4; int unk8; short unkc; int fe; unsigned short f12; };
struct S3 { unsigned short f0; unsigned short f2; };
struct S4 { unsigned short f0; };
struct S5 { unsigned short f0; };
struct S6 { unsigned short f0; unsigned short f2; };
int fn_0043d014(int);
S6 *fn_0043d020(int);
char fn_0043d0b3(int);

char fn_0041dbfd(S2 *p1, S3 *p2, S4 *p3, S5 *p4)
{
    unsigned short v0;
    unsigned short v1;
    unsigned char v2;
    unsigned short v3;
    S1 *v4;
    S3 *v5;
    unsigned short v6;
    unsigned short v7;
    unsigned short v8;
    unsigned short v9;
    unsigned short v10;
    S6 *v11;
    unsigned short v12;
    unsigned short v13;
    short v14;
    short v15;
    int v16;
    S6 *v17;
    unsigned short v18;
    unsigned short v19;
    short v20;
    short v21;
    int v22;

L0041dbfd:
    v0 = 0;
    v1 = 0;
    v2 = 0;
    v3 = -1;
    v4 = (S1 *)((int)p1 + 0x14);
    v5 = p2;
    v6 = v5->f0 - v4->f0;
    v7 = v5->f2 - v4->f2;
    v8 = v7;
    v9 = v6;
    v1 = v9;
    v10 = 0;
    goto L0041dd77;
L0041dc6b:
    if (fn_0043d0b3((v10 + v10) * 5 + p1->fe) != 0) {
        goto L0041dd73;
    }
L0041dc89:
    if (v2 != 0) {
        goto L0041dcfd;
    }
L0041dc8f:
    v3 = v10;
    v11 = fn_0043d020((v10 + v10) * 5 + p1->fe);
    v12 = v1 - v11->f0;
    v13 = v0 - v11->f2;
    v14 = v13;
    v15 = v12;
    v16 = v14 * v14 + v15 * v15;
    v2 = 1;
    goto L0041dd73;
L0041dcfd:
    v17 = fn_0043d020((v10 + v10) * 5 + p1->fe);
    v18 = v1 - v17->f0;
    v19 = v0 - v17->f2;
    v20 = v19;
    v21 = v18;
    v22 = v20 * v20 + v21 * v21;
    if (v22 >= v16) {
        goto L0041dd73;
    }
L0041dd65:
    v3 = v10;
    v16 = v22;
L0041dd73:
    v10 += 1;
L0041dd77:
    if ((unsigned short)v10 < (unsigned short)p1->f12) {
        goto L0041dc6b;
    }
L0041dd88:
    p3->f0 = v3;
    p4->f0 = (short)fn_0043d014((v3 + v3) * 5 + p1->fe);
    return v2;
}
