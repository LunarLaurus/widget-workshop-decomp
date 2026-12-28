// OPEN: not yet the target's code. DISTANCE order=21 size=30 slots=20 regs_local=0 regs_eval=0 bytes=192
// 0x0043736e OPEN flags=-3 -r- -O1 -Ov size=251
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { unsigned short f0; unsigned short f2; unsigned short f4; unsigned short f6; };
struct S2 { unsigned short f0; unsigned short f2; };
int fn_0043718f(int, int, int, int, int, int, int, int);

int fn_0043736e(int p1, S1 *p2, S2 *p3, int p4)
{
    unsigned short v0;
    unsigned short v1;
    short v2;
    short v3;
    int v19;
    int v5;
    unsigned short v14;
    unsigned short v8;
    short v10;
    short v17;
    int v12;
    int v7;
    int v6;
    int v13;
    short v11;
    unsigned short v15;
    short v16;
    unsigned short v9;
    int v18;
    int v4;

L0043736e:
    v0 = p2->f4 - p2->f0;
    v1 = p2->f6 - p2->f2;
    v2 = v1;
    v3 = v0;
    v4 = v3;
    v5 = v2;
    v6 = v5;
    v7 = v4;
    v8 = p2->f0;
    v9 = p2->f2;
    v10 = v9;
    v11 = v8;
    v12 = v11;
    v13 = v10;
    v14 = p3->f0;
    v15 = p3->f2;
    v16 = v15;
    v17 = v14;
    v18 = v17;
    v19 = v16;
    return fn_0043718f(p1, p4, v19, v18, v13, v12, v6, v7);
}
