// OPEN: not yet the target's code. DISTANCE order=18 size=12 slots=100 regs_local=0 regs_eval=0 bytes=275
// 0x0043beac OPEN flags=-3 -r- -O1 -Ov size=552
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
struct S1 { int f0; };
struct S2 { int f0; };
struct S3 { int f0; int f4; unsigned short f8; unsigned short fa; };
struct S4 { int f0; };
struct S5 { int f0; S1 *f4; int f8; };
struct S6 { short f0; short f2; unsigned short f4; unsigned short f6; unsigned short f8; unsigned short fa; };
struct S7 { short f0; short f2; short f4; short f6; int unk8; };
int fn_004117ce(int);
int fn_004118d0(int);
S1 *fn_004118e5(int);
int fn_0041195a(S7 *, int, int, int, int);
int fn_0041198a(S7 *, int, int);
int fn_00411a0f(int, S7 *);
char fn_00411e03(S7 *, S6 *);
int fn_0041e167(S5 *, int, short);
S4 *fn_0043cef1(S1 *);

int fn_0043beac(int p1, S3 *p2)
{
    S2 *v0;
    S4 *v1;
    unsigned short v2;
    unsigned short v3;
    unsigned short v4;
    unsigned short v5;
    unsigned short v6;
    unsigned short v7;
    unsigned short v8;
    unsigned short v9;
    S5 loc44;
    S5 loc36;
    S6 loc24;
    S7 loc12;

    fn_0041195a(&loc12, 0, 0, 0, 0);
    loc24.fa = 0;
    loc24.f8 = 0;
    loc24.f6 = 0;
    loc24.f4 = 0;
    loc24.f2 = 0;
    loc24.f0 = 0;
    if (p2->f0) {
        fn_0041e167(&loc36, p2->f0, p2->f8);
        *(int *)((char *)&loc24 + 8) = loc36.f0;
    } else {
        loc44.f4 = (S1 *)((int)p2 + 0xc);
        *(int *)((char *)&loc24 + 8) = loc44.f4->f0;
    }
    if (p2->f4) {
        fn_0041e167(&loc44, p2->f4, p2->fa);
        *(int *)((char *)&loc24 + 4) = loc44.f0;
    } else {
        v0 = (S2 *)((int)p2 + 0xc);
        *(int *)((char *)&loc24 + 4) = v0->f0;
    }
    fn_0041198a(&loc12, *(int *)((char *)&loc24 + 8), *(int *)((char *)&loc24 + 4));
    loc36.f8 = fn_004117ce((int)p2 + 0x11);
    if (loc36.f8) {
        do {
            loc36.f4 = fn_004118e5(loc36.f8);
            v1 = fn_0043cef1(loc36.f4);
            *(int *)&loc24 = v1->f0;
            if (fn_00411e03(&loc12, &loc24) != 0) {
                goto L0043c034;
            }
            if (loc24.f0 < loc12.f0) {
                v2 = loc24.f0;
                loc12.f0 = v2;
            }
            if (loc24.f0 <= loc12.f4) {
                goto L0043c000;
            }
            v3 = loc24.f0;
            loc12.f4 = v3;
L0043c000:
            if (loc24.f2 < loc12.f2) {
                v4 = loc24.f2;
                loc12.f2 = v4;
            }
            if (loc24.f2 > loc12.f6) {
                v5 = loc24.f2;
                loc12.f6 = v5;
            }
L0043c034:
            loc36.f8 = fn_004118d0(loc36.f8);
        } while (loc36.f8 != 0);
    }
    v6 = loc12.f0 - 2;
    loc12.f0 = v6;
    v7 = loc12.f4 + 2;
    loc12.f4 = v7;
    v8 = loc12.f2 - 2;
    loc12.f2 = v8;
    v9 = loc12.f6 + 2;
    loc12.f6 = v9;
    fn_0041195a(&loc12, loc12.f2 - 1, loc12.f0 - 1, loc12.f6 + 1, loc12.f4 + 1);
    fn_00411a0f(p1, &loc12);
    return p1;
}
