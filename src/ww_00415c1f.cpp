// OPEN: not yet the target's code. DISTANCE order=39 size=35 slots=71 regs_local=0 regs_eval=0 bytes=431
// 0x00415c1f OPEN flags=-3 -r- -O1 -Ov size=687
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { int unk0[64]; char unk100; unsigned char f101; unsigned char f102; char unk103; S2 *f104; int f108; short unk10c; char unk10e; unsigned char f10f; int f110; int f114; short unk118; char unk11a; unsigned char f11b; int f11c; int f120; int f124; int unk128; int unk12c; int unk130; unsigned short f134; short unk136; int unk138; int unk13c; int unk140; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
struct S3 { S6 *f0; };
struct S4 { int fn_0046c933(void); };
struct S5 { S1 *f0; int unk4; int unk8; int unkc; int unk10; };
struct S6 { int unk0[19]; int f4c; };
extern int g_00490ded;
extern int g_00490ea2;
extern int g_004912e7;
extern int g_00491304;
extern int g_00491313;
extern int g_004a2704;
extern int g_004a2848;
extern int g_004a2858;
extern int g_004a2864;
int fn_00415471(int);
int fn_0041616a(S1 *);
char fn_00416269(S1 *, S1 *, int, int);
int fn_00417092(S1 *);
int fn_0041732c(S5 *, int, int, int);
int fn_00424c45(int);
int fn_00424d0a(int, int);
char fn_004263fc(int);
int fn_00426511(int);
char fn_0042932b(int);
int fn_0042d518(int);
char fn_0042d5a3(int);
int fn_0042d5b3(int, int, S1 *);
int fn_0042d5d1(int);
int fn_004329e0(int);
int __stdcall fn_0045f99f(int, int, int);
int fn_0046c070(S5 *, int);
int fn_0046c0e5(S5 *, S1 *);
int fn_0047bca0(S1 *, S1 *);
int fn_0047dacc(void);
int fn_00482850(int);
int fn_004829b0(int);
int __stdcall fn_00484bb3(int, int, int, int);
int __stdcall fn_00484cd3(int);

void fn_00415c1f(S1 *p1)
{
    S4 *v0;
    S2 *v1;
    S1 loc344;
    S5 loc20;

    fn_0047dacc();
    if (fn_0042932b(g_004a2848) != 0) {
        goto L00415c56;
    }
    goto L00415ec7;
L00415c56:
    if (!fn_0042d5a3(g_004a2858)) {
        goto L00415c8a;
    }
    fn_0042d5b3(g_004a2858, fn_0042d5d1(g_004a2858), &loc344);
    goto L00415cc2;
L00415c8a:
    if (p1->f102 == 0) {
        fn_0047bca0(&loc344, (S1 *)((int)p1 + 0x107));
    } else {
        fn_0047bca0(&loc344, p1);
    }
L00415cc2:
    loc344.f134 = 8;
    fn_0046c0e5(&loc20, &loc344);
    if (fn_0041732c(&loc20, (int)&g_004912e7, (int)&g_00491304, (int)&g_00491313) == 0) {
        fn_0046c070(&loc20, 2);
    } else {
        if (!fn_0042d5a3(g_004a2858)) {
            goto L00415d5f;
        }
        if (fn_004263fc(g_004a2848) == 0) {
            if ((short)fn_00484cd3(0x10) < 0) {
                goto L00415d5f;
            }
            fn_00426511(g_004a2848);
            fn_004329e0(g_004a2864);
        }
L00415d5f:
        loc344.f11c = fn_00424c45(g_004a2848);
        loc344.f120 = 0;
        loc344.f11b = 0;
        loc344.f134 = 0x14;
        loc344.f114 = loc344.f11c;
        loc344.f120 = fn_004829b0(loc344.f114);
        loc344.f134 = 8;
        if (loc344.f120 != 0) {
            goto L00415dc0;
        }
        fn_00415471(g_004a2704);
        loc344.f110 = loc344.f11c;
        loc344.f120 = fn_004829b0(loc344.f110);
L00415dc0:
        fn_00424d0a(g_004a2848, loc344.f120);
        loc344.f10f = fn_00416269(p1, loc20.f0, loc344.f120, loc344.f11c);
        loc344.f108 = loc344.f120;
        fn_00482850(loc344.f108);
        if (!loc344.f10f) {
            goto L00415eab;
        }
        fn_0047bca0(p1, loc20.f0);
        p1->f102 = 1;
        p1->f101 = 0;
        fn_0042d518(g_004a2858);
        fn_0041616a(p1);
        fn_00417092(p1);
        if (!loc344.f11b) {
            goto L00415e8d;
        }
        fn_0045f99f((int)&g_00490ded, 0, 0);
        if (!v0->fn_0046c933()) {
            goto L00415e74;
        }
        *(int *)((char *)&loc344 + 256) = v0->fn_0046c933();
        v1 = ((S2 * (*)(int))((S3 *)*(int *)((char *)&loc344 + 256))->f0->f4c)(*(int *)((char *)&loc344 + 256));
        goto L00415e76;
L00415e74:
        v1 = 0;
L00415e76:
        loc344.f104 = v1;
        fn_00484bb3(loc344.f104->f1c, 0xe141, 0, 0);
L00415e8d:
        fn_0046c070(&loc20, 2);
        goto L00415ec7;
L00415eab:
        fn_0046c070(&loc20, 2);
    }
L00415ec7:
    ;
}
