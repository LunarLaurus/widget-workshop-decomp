// OPEN: not yet the target's code. DISTANCE order=2 size=0 slots=12 regs_local=0 regs_eval=0 bytes=7
// 0x00434794 OPEN flags=-3 -r- -O1 -Ov size=91
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
struct S2 { int f0; int unk4; int unk8; int unkc; };
struct S3 { int unk0; int unk4; int f8; int unkc; };
extern int g_004a2848;
int fn_0041191c(S3 *, S2 *);
int fn_004236ed(int, int);
int __stdcall fn_00484a33(S2 *, int);
int __stdcall fn_00484d0f(int, S2 *);

void fn_00434794(S1 *p1, int p2)
{
    S2 loc32;
    S3 loc16;

    if (p2) {
        loc16.f8 = p2;
        fn_00484a33(&loc32, loc16.f8);
        goto L004347c3;
    }
    fn_00484d0f(p1->f1c, &loc32);
L004347c3:
    if (g_004a2848) {
        fn_004236ed(g_004a2848, fn_0041191c(&loc16, &loc32));
    }
}
