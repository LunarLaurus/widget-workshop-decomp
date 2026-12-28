// OPEN: not yet the target's code. DISTANCE order=4 size=11 slots=34 regs_local=0 regs_eval=0 bytes=320
// 0x00430172 OPEN flags=-3 -r- -O1 -Ov size=389
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int unk20[280]; int f480; int f484; };
struct S2 { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; int f24; int f28; int f2c; int f30; int f34; int f38; int f3c; int f40; int unk44; int unk48; int unk4c; unsigned short f50; short unk52; int unk54; int unk58; int unk5c; };
struct S3 { int unk0; int f4; int unk8; int unkc; int unk10; };
extern int g_004940d8;
int fn_0047839c(S3 *);
int fn_00478413(S3 *, int);
int fn_00478472(S3 *);
int fn_004784d9(S3 *, int);
int fn_0047dacc(void);
int __stdcall fn_00484b77(int, int);
int __stdcall fn_00484c55(int, S2 *);
int __stdcall fn_00484ccd(int);
int __stdcall fn_00484f4f(int, int, int, int, int, int);

int fn_00430172(S1 *p1, int p2, int p3)
{
    S3 loc20;
    S2 loc116;

    fn_0047dacc();
    fn_00484c55(p1->f1c, &loc116);
    loc116.f50 = 8;
    fn_0047839c(&loc20);
    fn_00478413(&loc20, fn_00484ccd(0));
    loc116.f3c = loc116.f8 - loc116.f0;
    loc116.f38 = p3 - p1->f484;
    loc116.f34 = p2 - p1->f480;
    fn_00484f4f(loc20.f4, loc116.f34, loc116.f38, loc116.f3c, 2, 0x5a0049);
    loc116.f30 = loc116.fc - loc116.f4;
    loc116.f2c = p3 - p1->f484;
    loc116.f28 = p2 - p1->f480 + (loc116.f8 - loc116.f0);
    fn_00484f4f(loc20.f4, loc116.f28, loc116.f2c, 2, loc116.f30, 0x5a0049);
    loc116.f24 = loc116.f8 - loc116.f0 + 2;
    loc116.f20 = p3 - p1->f484 + (loc116.fc - loc116.f4);
    loc116.f1c = p2 - p1->f480;
    fn_00484f4f(loc20.f4, loc116.f1c, loc116.f20, loc116.f24, 2, 0x5a0049);
    loc116.f18 = loc116.fc - loc116.f4 - 2;
    loc116.f14 = p3 - p1->f484 + 2;
    loc116.f10 = p2 - p1->f480;
    fn_00484f4f(loc20.f4, loc116.f10, loc116.f14, 2, loc116.f18, 0x5a0049);
    fn_00484b77(0, fn_00478472(&loc20));
    fn_004784d9(&loc20, 2);
    return loc116.f40;
}
