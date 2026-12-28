// OPEN: not yet the target's code. DISTANCE order=21 size=18 slots=47 regs_local=0 regs_eval=4 bytes=234
// 0x0045af79 OPEN flags=-3 -r- -O1 -Ov size=388
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; int f1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; char unk38; unsigned char f39; };
struct S2 { int f0; int f4; unsigned short f8; unsigned short fa; unsigned short fc; unsigned short fe; int f10; int f14; int f18; int f1c; int f20; int f24; };
struct S3 { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; int unk24; int unk28; int unk2c; unsigned short f30; short unk32; int unk34; int unk38; int unk3c; };
struct S4 { int unk0; int f4; int f8; int unkc; int unk10; };
extern int g_0049c1f6;
extern int g_004a2714;
int fn_0041195a(int, short, short, short, short);
int fn_0041198a(S2 *, int, int);
int fn_0041794d(int);
int fn_00417969(int);
int fn_0047839c(S4 *);
int fn_00478413(S4 *, int);
int fn_004784d9(S4 *, int);
int fn_00478763(S4 *, int);
int fn_0047bcd0(int);
int fn_0047dacc(void);
int __stdcall fn_00484b77(int, int);
int __stdcall fn_00484ccd(int);
int __stdcall fn_00484fa3(int, int, int, S3 *);

int fn_0045af79(S1 *p1)
{
    S4 loc20;
    S3 loc84;
    int v0;
    S2 loc124;

    fn_0047dacc();
    loc84.f1c = (int)p1 + 0x4d;
    loc84.f30 = 8;
    fn_0047839c(&loc20);
    fn_00478413(&loc20, fn_00484ccd(0));
    if (p1->f39) {
        v0 = fn_00417969((int)&g_004a2714);
    } else {
        v0 = fn_0041794d((int)&g_004a2714);
    }
    loc84.f18 = fn_00478763(&loc20, v0);
    loc84.fc = fn_0047bcd0(loc84.f1c);
    loc84.f8 = loc84.f1c;
    fn_00484fa3(loc20.f8, loc84.f8, loc84.fc, &loc84);
    loc124.f20 = loc84.f0;
    loc124.f24 = loc84.f4;
    loc84.f10 = loc124.f20;
    loc84.f14 = loc124.f24;
    fn_00478763(&loc20, loc84.f18);
    loc124.f18 = loc84.f10;
    loc124.f1c = loc84.f14;
    loc124.f10 = loc124.f18;
    loc124.f14 = loc124.f1c;
    loc124.fe = *(short *)((char *)&loc124 + 16);
    loc124.fc = *(short *)((char *)&loc124 + 20);
    loc124.fa = 0;
    loc124.f8 = 0;
    fn_0041198a(&loc124, *(int *)((char *)&loc124 + 8), *(int *)((char *)&loc124 + 12));
    p1->f18 = loc124.f0;
    p1->f1c = loc124.f4;
    fn_0041195a((int)p1 + 0x18, *(short *)((char *)p1 + 26) - 6, *(short *)((char *)p1 + 24) - 2, *(short *)((char *)p1 + 30) + 6, *(short *)((char *)p1 + 28) + 2);
    fn_00484b77(0, loc20.f4);
    fn_004784d9(&loc20, 2);
    return loc84.f20;
}
