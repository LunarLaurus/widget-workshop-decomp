// OPEN: not yet the target's code. DISTANCE order=9 size=14 slots=18 regs_local=0 regs_eval=0 bytes=105
// 0x00434b0d OPEN flags=-3 -r- -O1 -Ov size=191
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int unk20[1226]; int f1348; };
struct S2 { int f0; int f4; int f8; int fc; };
struct S3 { int unk0; int unk4; int f8; int fc; S2 *f10; int unk14; };
extern unsigned short g_00493dde;
extern int g_004a2848;
extern int g_004a2864;
int fn_0041191c(S3 *, S2 *);
int fn_004234b8(int, int);
int fn_004236ed(int, int);
int fn_00432c05(int, int);
int fn_00436e58(int, int, int);
int __stdcall fn_00484d0f(int, S2 *);

void fn_00434b0d(S1 *p1)
{
    S2 loc40;
    S3 loc24;

    if (g_00493dde == 1) {
        fn_00432c05(g_004a2864, -1);
        if (p1->f1348 != 0) {
            goto L00434bc8;
        }
        loc24.f10 = &loc40;
        fn_00484d0f(p1->f1c, loc24.f10);
        loc24.fc = loc40.fc - loc40.f4;
        loc24.f8 = loc40.f8 - loc40.f0;
        if (!fn_00436e58((int)p1 + 0x135c, loc24.f8, loc24.fc)) {
            goto L00434bc8;
        }
        p1->f1348 = 1;
        fn_004236ed(g_004a2848, fn_0041191c(&loc24, &loc40));
        fn_004234b8(g_004a2848, 0);
    }
L00434bc8:
    ;
}
