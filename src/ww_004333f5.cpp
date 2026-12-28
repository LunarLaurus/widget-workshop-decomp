// OPEN: not yet the target's code. DISTANCE order=17 size=53 slots=55 regs_local=0 regs_eval=0 bytes=228
// 0x004333f5 OPEN flags=-3 -r- size=325
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
typedef struct S9 S9;
typedef struct S10 S10;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
struct S2 { S10 *f0; };
struct S3 { S2 *fn_0046c933(void); };
struct S4 { int f0; int unk4[64]; };
struct S5 { int f0; int unk4[63]; };
struct S6 { int f0; int unk4[63]; };
struct S7 { int unk0[64]; S2 *f100; int f104; int f108; char unk10c; };
struct S8 { char f0; char unk1; short unk2; int unk4[20]; short unk54; char unk56; };
struct S9 { int f0; };
struct S10 { int unk0[19]; int f4c; };
extern int g_00494944;
extern int g_00494949;
extern int g_0049494a;
extern int g_0049494b;
extern S9 *g_004a4740;
int __stdcall fn_0045f99f(int, int, int);
int fn_0047de64(S4 *, int);
int fn_0047de74(int, S8 *, S7 *, S6 *, S5 *);
int fn_0047e090(S4 *, S8 *, S7 *, S6 *, int);
int fn_0047e65c(S4 *, int);
int fn_00480164(S4 *);
int fn_00480410(void);
int fn_00480420(int);
int fn_00480bc4(int);
int __stdcall fn_00484c85(int, S4 *, int, int);

int fn_004333f5(void)
{
    S3 *v0;
    S1 *v1;
    S4 loc1648;
    S4 loc1388;
    S4 loc1128;
    S5 loc868;
    S6 loc612;
    S7 loc356;
    S8 loc87;

    fn_0047de74(g_004a4740->f0, &loc87, &loc356, &loc612, &loc868);
    fn_0047e090(&loc1128, &loc87, &loc356, &loc612, (int)&g_00494944);
    fn_0047e090(&loc1388, &loc87, &loc356, (S6 *)&g_00494949, (int)&g_0049494a);
    fn_0047e65c(&loc1648, 0x104);
    loc356.f108 = fn_00480410();
    fn_00480420(fn_00480bc4(loc87.f0) - 0x41);
    fn_00480164(&loc1388);
    loc356.f104 = 1;
    goto L004334d1;
L004334b7:
    if (fn_0045f99f((int)&g_0049494b, 5, 0) == 2) {
        loc356.f104 = 0;
    } else {
L004334d1:
        if (fn_0047de64(&loc1128, 0) != 0) {
            goto L004334b7;
        }
    }
    if (!loc356.f104) {
        goto L00433520;
    }
    if (!v0->fn_0046c933()) {
        goto L00433516;
    }
    loc356.f100 = v0->fn_0046c933();
    v1 = ((S1 * (*)(S2 *))loc356.f100->f0->f4c)(loc356.f100);
    goto L00433518;
L00433516:
    v1 = 0;
L00433518:
    fn_00484c85(v1->f1c, &loc1128, 3, 0);
L00433520:
    fn_00480420(loc356.f108);
    return fn_00480164(&loc1648);
}
