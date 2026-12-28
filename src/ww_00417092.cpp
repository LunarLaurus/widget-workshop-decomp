// OPEN: not yet the target's code. DISTANCE order=9 size=38 slots=33 regs_local=0 regs_eval=0 bytes=132
// 0x00417092 OPEN flags=-3 -r- -O1 -Ov size=197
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
typedef struct S11 S11;
typedef struct S12 S12;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
struct S2 { S11 *f0; };
struct S3 { S12 *f0; };
struct S4 { S2 *fn_0046c933(void); };
struct S5 { int f0; int unk4[63]; };
struct S6 { int f0; int unk4[63]; };
struct S7 { int f0; int unk4[63]; };
struct S8 { int unk0[64]; S2 *f100; S1 *f104; char unk108; };
struct S9 { int f0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; short unk24; char unk26; };
struct S10 { int unk0[12]; S3 *f30; };
struct S11 { int unk0[19]; int f4c; };
struct S12 { int unk0[12]; int f30; };
extern int g_00491440;
extern S10 *g_004a2944;
int fn_00416ee2(int);
int fn_0047de74(int, S9 *, S7 *, S6 *, S5 *);
int fn_0047f4a0(S8 *, int, int);
int fn_00480b54(S6 *);
int __stdcall fn_00484bad(int, S8 *);

void fn_00417092(int p1)
{
    S4 *v0;
    S1 *v1;
    S5 loc1072;
    S6 loc816;
    S7 loc560;
    S8 loc304;
    S9 loc39;

    fn_0047de74(fn_00416ee2(p1), &loc39, &loc560, &loc816, &loc1072);
    fn_0047f4a0(&loc304, (int)&g_00491440, fn_00480b54(&loc816));
    if (v0->fn_0046c933()) {
        loc304.f100 = v0->fn_0046c933();
        v1 = ((S1 * (*)(S2 *))loc304.f100->f0->f4c)(loc304.f100);
        goto L00417109;
    }
    v1 = 0;
L00417109:
    loc304.f104 = v1;
    if (loc304.f104) {
        fn_00484bad(loc304.f104->f1c, &loc304);
    }
    if (g_004a2944) {
        ((int (*)(S3 *, int))g_004a2944->f30->f0->f30)(g_004a2944->f30, fn_00480b54(&loc816));
    }
}
