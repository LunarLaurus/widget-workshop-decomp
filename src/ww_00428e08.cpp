// OPEN: not yet the target's code. DISTANCE order=18 size=0 slots=30 regs_local=0 regs_eval=4 bytes=46
// 0x00428e08 OPEN flags=-3 -r- -O1 -Ov size=215
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { S5 *f0; };
struct S2 { unsigned short f0; unsigned short f2; unsigned short f4; unsigned short f6; S2 *f8; S4 *fc; };
struct S3 { int unk0; int unk4; int unk8; S1 *fc; };
struct S4 { unsigned short f0; unsigned short f2; };
struct S5 { int unk0; int f4; int f8; };
extern int g_004a2944;
int fn_0041195a(S2 *, short, short, short, short);
int fn_00411a0f(S2 *, S2 *);
S2 *fn_0041e4bd(S1 *);
S4 *fn_0041e846(S1 *);

int fn_00428e08(S3 *p1)
{
    S2 loc36;
    S2 loc28;
    S2 loc12;

    loc28.fc = fn_0041e846(p1->fc);
    loc28.f8 = fn_0041e4bd(p1->fc);
    fn_00411a0f(&loc28, loc28.f8);
    fn_0041195a(&loc28, loc28.f2 + loc28.fc->f2, loc28.f0 + loc28.fc->f0, loc28.f6 + loc28.fc->f2, loc28.f4 + loc28.fc->f0);
    fn_00411a0f(&loc36, &loc28);
    fn_00411a0f(&loc12, &loc36);
    ((int (*)(S1 *, int, S2 *))p1->fc->f0->f4)(p1->fc, g_004a2944 + 0x135c, &loc12);
    return ((int (*)(S1 *, S2 *, int))p1->fc->f0->f8)(p1->fc, &loc12, g_004a2944 + 0x135c);
}
