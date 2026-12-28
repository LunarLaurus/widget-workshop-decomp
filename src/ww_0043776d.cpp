// OPEN: not yet the target's code. DISTANCE order=8 size=10 slots=6 regs_local=0 regs_eval=0 bytes=32
// 0x0043776d OPEN flags=-3 -r- -O1 -Ov size=114
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { unsigned char f0; unsigned char f1; unsigned char f2; unsigned char f3; };
struct S2 { unsigned char f0; };
struct S3 { unsigned short f0; unsigned short f2; };

S3 *fn_0043776d(S3 *p1, int p2)
{
    int v0;
    S1 *v1;
    S2 *v2;

    p1->f0 = 0x300;
    p1->f2 = 0x100;
    v0 = 0;
    v1 = (S1 *)((int)p1 + 4);
    v2 = (S2 *)(p2 + 2);
    do {
        v1->f0 = v2->f0;
        v1->f1 = *(char *)((char *)v2 - 1);
        v1->f2 = *(char *)((char *)v2 - 2);
        v1->f3 = 0;
        v0 = v0 + 1;
        v1 = (S1 *)((int)v1 + 4);
        v2 = (S2 *)((int)v2 + 4);
    } while (v0 < 0x100);
    return p1;
}
