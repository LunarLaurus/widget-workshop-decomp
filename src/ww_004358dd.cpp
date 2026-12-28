// OPEN: not yet the target's code. DISTANCE order=2 size=0 slots=36 regs_local=0 regs_eval=0 bytes=23
// 0x004358dd OPEN flags=-3 -r- -O1 -Ov size=206
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int unk4; int unk8; int unkc; int f10; int f14; S3 *f18; S1 *f1c; S1 *f20; S4 *f24; int unk28; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int unk20[40]; int fc0; };
struct S3 { int f0; int f4; int unk8; int unkc; };
struct S4 { int unk0; int f4; };
int fn_004725c3(S2 *);
S4 *__stdcall fn_004783ee(int);
int fn_00478e44(S4 *, S1 *);
int __stdcall fn_004849a3(int, S3 *, int);
int __stdcall fn_00484a15(int);
int __stdcall fn_00484ac9(S1 *, int, int);
int __stdcall fn_00484c55(int, S3 *);
int __stdcall fn_00484cd9(int, S1 *);
int __stdcall fn_00484d0f(int, S1 *);
int __stdcall fn_00484fc7(int);

void fn_004358dd(S2 *p1)
{
    S3 loc60;
    S1 loc44;

    if (p1->fc0) {
        loc44.f24 = fn_004783ee(fn_00484a15(p1->f1c));
        loc44.f20 = &loc44;
        fn_00484d0f(p1->f1c, loc44.f20);
        loc44.f1c = &loc44;
        fn_00484cd9(p1->f1c, loc44.f1c);
        fn_00484cd9(p1->f1c, (S1 *)((int)loc44.f1c + 8));
        loc44.f18 = &loc60;
        fn_00484c55(p1->f1c, loc44.f18);
        loc44.f10 = loc60.f0;
        loc44.f14 = loc60.f4;
        fn_00484ac9(&loc44, -loc44.f10, -loc44.f14);
        fn_00478e44(loc44.f24, &loc44);
        fn_004849a3(loc44.f24->f4, &loc60, fn_00484fc7(4));
        goto L004359a7;
    }
    fn_004725c3(p1);
L004359a7:
    ;
}
