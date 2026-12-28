// OPEN: not yet the target's code. DISTANCE order=40 size=69 slots=73 regs_local=0 regs_eval=1 bytes=391
// 0x0045b126 OPEN flags=-3 -r- -O1 -Ov size=429
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int unk4; int unk8; int fc; };
struct S2 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual int vf3(S2 *); int unk4; int unk8; int unkc; int unk10; int f14; unsigned short f18; unsigned short f1a; unsigned short f1c; unsigned short f1e; };
struct S3 { int f0; };
extern int g_0049c1e0;
extern int g_0049c218;
extern S3 *g_004a4330;
int fn_0041d076(S2 *);
int fn_0045af79(S2 *);
int fn_0045b0fd(S2 *);
int fn_0047bca0(int, int);

S2 *fn_0045b126(S2 *p1, short p2)
{
    unsigned short v0;
    unsigned short v1;
    unsigned short v2;
    unsigned short v3;
    unsigned short v4;
    unsigned short v5;
    unsigned short v6;
    unsigned short v7;
    unsigned short v8;
    unsigned short v9;
    unsigned short v10;
    unsigned short v11;
    short v12;
    short v13;
    int v14;
    int v15;
    int v16;
    int v17;
    unsigned short v18;
    int v19;
    int v20;
    int v21;
    int v22;
    unsigned short v23;
    unsigned short v24;
    unsigned short v25;
    unsigned short v26;
    unsigned short v27;
    unsigned short v28;
    unsigned short v29;
    unsigned short v30;
    unsigned short v31;
    unsigned short v32;
    unsigned short v33;
    unsigned short v34;
    int v35;
    unsigned short v36;
    unsigned short v37;
    unsigned short v38;
    unsigned short v39;
    unsigned short v40;
    unsigned short v41;
    unsigned short v42;
    S3 *v43;

L0045b126:
    fn_0041d076(p1);
    *(int *)p1 = (int)(S1 *)&g_0049c218;
    fn_0045b0fd(p1);
    fn_0047bca0((int)p1 + 0x4d, (int)&g_0049c1e0);
    fn_0045af79(p1);
    v0 = 0x11;
    v1 = 0;
    v2 = p1->f18;
    v3 = p1->f1a;
    v4 = v3;
    v5 = v2;
    v6 = p1->f1c;
    v7 = p1->f1e;
    v8 = v7;
    v9 = v6;
    v10 = v9 - v5;
    v11 = v8 - v4;
    v12 = v11;
    v13 = v10;
    v14 = v13;
    v15 = v14 >> 1;
    if (v15 >= 0) {
        v17 = v15;
        goto L0045b1ef;
    }
L0045b1ec:
    v17 = v15 + 0;
L0045b1ef:
    v18 = (short)v17;
    v19 = v12;
    v20 = v19 >> 1;
    if (v20 >= 0) {
        v22 = v20;
        goto L0045b1fe;
    }
L0045b1fb:
    v22 = v20 + 0;
L0045b1fe:
    v23 = (short)v22;
    v24 = v23;
    v25 = v18;
    v26 = p1->f18;
    v27 = p1->f1a;
    v28 = v27;
    v29 = v26;
    v30 = v29 + v25;
    v31 = v28 + v24;
    v32 = v31;
    v33 = v30;
    v34 = p2 - v33;
    v36 = (short)v35 - v32;
    v37 = v36;
    v38 = v34;
    v39 = v38 - v1;
    v40 = v37 - v0;
    v41 = v40;
    v42 = v39;
    p1->f14 = v42;
    p1->vf3(p1);
    v43 = g_004a4330;
    v43->f0 += 1;
    return p1;
}
