// OPEN: not yet the target's code. DISTANCE order=25 size=3 slots=38 regs_local=0 regs_eval=8 bytes=193
// 0x0043cb82 OPEN flags=-3 -r- -O1 -Ov size=234
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; };
struct S2 { short f0; short f2; short f4; short f6; };
struct S3 { short f0; short f2; short f4; short f6; int unk8; };
int fn_0041195a(S3 *, short, short, short, short);
int fn_0041198a(S3 *, int, int);
int fn_00411c6f(S2 *, S3 *, int);
int fn_00437481(int, S1 *, int);

void fn_0043cb82(int p1, int p2, int p3)
{
    S2 loc20;
    S1 loc52;
    unsigned char v0;
    S3 loc12;

    fn_0041195a(&loc12, 0, 0, 0, 0);
    fn_0041198a(&loc12, p2, p2);
    fn_0041195a(&loc12, loc12.f2 - 2, loc12.f0 - 2, loc12.f6 + 2, loc12.f4 + 2);
    fn_00411c6f(&loc20, &loc12, p3);
    if ((loc20.f6 - loc20.f2) <= 0) {
        v0 = 1;
        goto L0043cc1c;
    }
    if ((loc20.f4 - loc20.f0) <= 0) {
        v0 = 1;
        goto L0043cc1c;
    }
    v0 = (char)((char)1 - 1);
L0043cc1c:
    if (v0 == 0) {
        loc52.f1c = loc12.f4;
        loc52.f18 = loc12.f6;
        loc52.f14 = loc12.f0;
        loc52.f10 = loc12.f2;
        loc52.f0 = loc52.f10;
        loc52.f4 = loc52.f14;
        loc52.f8 = loc52.f18;
        loc52.fc = loc52.f1c;
        fn_00437481(p1, &loc52, 0x800000);
    }
}
