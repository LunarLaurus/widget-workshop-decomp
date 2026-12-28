// OPEN: not yet the target's code. DISTANCE order=5 size=1 slots=12 regs_local=0 regs_eval=1 bytes=99
// 0x0042d3fc OPEN flags=-3 -r- -O1 -Ov size=139
// Drafted by tooling. Names are guesses from addresses or come from the class type records.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
struct S1 { int f0; short unk4; int f6; int fa; int fe; short unk12; unsigned char f14; };
struct S2 { int f0; int unk4[63]; };
struct S3 { int f0; int unk4[63]; };
struct S4 { int f0; int unk4[63]; char unk100; };
struct S5 { int f0; short unk4; char unk6; };
struct S6 { int f0; };
struct S7 { int f0; };
extern int g_00493d9c;
extern int g_00493da3;
extern int g_00493dbc;
extern S6 *g_004a4330;
extern S7 *g_004a4740;
int fn_0047de74(int, S5 *, S4 *, S3 *, S2 *);
int fn_0047e090(int, S5 *, S4 *, int, int);

S1 *fn_0042d3fc(S1 *p1)
{
    S2 loc776;
    S3 loc520;
    S4 loc264;
    S5 loc7;

    p1->f0 = (int)&g_00493dbc;
    p1->f6 = 0;
    p1->fa = 0;
    p1->fe = 0;
    fn_0047de74(g_004a4740->f0, &loc7, &loc264, &loc520, &loc776);
    fn_0047e090((int)p1 + 0x15, &loc7, &loc264, (int)&g_00493d9c, (int)&g_00493da3);
    p1->f14 = 0;
    g_004a4330->f0 += 1;
    return p1;
}
