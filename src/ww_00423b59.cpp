// OPEN: not yet the target's code. DISTANCE order=0 size=0 slots=20 regs_local=0 regs_eval=0 bytes=21
// 0x00423b59 OPEN flags=-3 -r- -O1 -Ov size=212
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { S3 *f0; };
struct S2 { int unk0[9]; int f24; int f28; };
struct S3 { int unk0; int f4; };
int fn_004117d8(int);
int fn_004118da(int);
S1 *fn_004118e5(int);
int fn_004231b4(S2 *);
int fn_0043a489(S1 *, int, int);
int fn_0043d209(int, int, int);
int fn_0043d39b(int, int, int);

int fn_00423b59(S2 *p1, int p2)
{
    int v0;
    int v1;
    S1 *v2;
    S1 *v3;

    v0 = p1->f28 + 0x135c;
    fn_0043d209(p1->f24, p2, v0);
    v1 = fn_004117d8((int)p1 + 0x10);
    if (v1) {
        do {
            v2 = fn_004118e5(v1);
            ((int (*)(S1 *, int, int))v2->f0->f4)(v2, fn_004231b4(p1), p2);
            v1 = fn_004118da(v1);
        } while (v1 != 0);
    }
    v1 = fn_004117d8((int)p1 + 0x1a);
    while (v1 != 0) {
        v3 = fn_004118e5(v1);
        fn_0043a489(v3, v0, p2);
        v1 = fn_004118da(v1);
    }
    return fn_0043d39b(p1->f24, p2, v0);
}
