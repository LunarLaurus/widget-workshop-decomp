// OPEN: not yet the target's code. DISTANCE order=25 size=110 slots=103 regs_local=0 regs_eval=0 bytes=558
// 0x004368a6 OPEN flags=-3 -r- -O1 -Ov size=781
// Drafted by tooling. Names are guesses from addresses or come from the class type records.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
typedef struct S9 S9;
struct S1 { unsigned char f0; unsigned char f1; };
struct S2 { unsigned char f0; unsigned char f1; unsigned char f2; char unk3; int unk4[255]; };
struct S3 { unsigned short f0; short unk2; int unk4[255]; short unk400; int f402; int f406; int f40a; };
struct S4 { int unk0[257]; unsigned short f404; unsigned short f406; };
struct S5 { int unk0; int unk4; unsigned short f8; short unka; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; };
struct S6 { int f0; int unk4[9]; };
struct S7 { int f0; int unk4[245]; };
struct S8 { int unk0; int unk4; int unk8; S1 *fc; S2 *f10; int f14; int f18; int f1c; int f20; int f24; S6 *f28; int f2c; int unk30; int unk34; int unk38; unsigned short f3c; short unk3e; int unk40; int unk44; int unk48; int f4c; int unk50; };
struct S9 { int f0; };
extern int g_00490170;
extern int g_00495fc8;
extern int g_00496057;
extern int g_0049606b;
extern int g_004960de;
extern int g_004960ee;
extern int g_00496107;
extern int g_00496186;
extern int g_00496196;
extern int g_004961af;
extern int g_0049622b;
extern int g_0049623b;
extern int g_004a2948;
extern S9 *g_004a4330;
char fn_00410188(int);
int fn_004106b0(int);
int fn_0041082a(S8 *, int, int, int);
S6 *fn_004109a9(S8 *);
int fn_00436519(S6 *, int);
int fn_00436747(void);
int fn_00436808(void);
int fn_00436841(S7 *, int);
int fn_00436dd4(int, int, int);
int fn_0043776d(S4 *, int);
int fn_00438bb2(S5 *);
int fn_00438dfa(void);
int fn_0047bb70(S6 *, S6 *, int);
int fn_0047dacc(void);
int fn_004828e0(int);
int __stdcall fn_00484b77(int, int);
int __stdcall fn_00484bd1(int, int, int, int);
int __stdcall fn_00484ccd(int);
int __stdcall fn_00484e0b(S4 *);
int __stdcall fn_00484edd(int, int, int);
int __stdcall fn_00484f25(int);
int __stdcall fn_00484fd9(int, int, int, S2 *);
int __stdcall fn_00484ffd(int, int);
int __stdcall fn_00485027(int);

S3 *fn_004368a6(S3 *p1)
{
    int v0;
    int v1;
    S4 loc3208;
    S2 loc2176;
    S5 loc1152;
    S6 loc1108;
    S7 loc1068;
    S8 loc84;

L004368a6:
    fn_0047dacc();
    fn_00485027(1);
    fn_00438dfa();
    fn_0041082a(&loc84, 0x3eb, 0x65, g_00490170);
    loc84.f28 = fn_004109a9(&loc84);
    fn_0047bb70(&loc1108, loc84.f28, 0x400);
    fn_00438bb2(&loc1152);
    p1->f0 = -loc1152.f8;
    loc84.f24 = fn_00484ccd(0);
    loc84.f20 = fn_00484ffd(loc84.f24, 0xc);
    fn_00484b77(0, loc84.f24);
    if (loc84.f20 >= 8) {
        goto L004369a7;
    }
L00436946:
    if (fn_00410188((int)&g_00496057) != 0) {
        goto L00436975;
    }
L00436955:
    fn_00484bd1(0, (int)&g_0049606b, (int)&g_004960de, 0x2000);
    fn_004106b0(0);
    goto L004369a7;
L00436975:
    if (fn_00410188((int)&g_004960ee) != 0) {
        goto L004369a7;
    }
L00436984:
    if (fn_00484bd1(0, (int)&g_00496107, (int)&g_00496186, 0x2001) != 2) {
        goto L004369a7;
    }
L0043699f:
    fn_004106b0(0);
L004369a7:
    if (loc84.f20 <= 8) {
        goto L004369df;
    }
L004369ad:
    if (fn_00410188((int)&g_00496196) != 0) {
        goto L004369df;
    }
L004369bc:
    if (fn_00484bd1(0, (int)&g_004961af, (int)&g_0049622b, 0x2001) != 2) {
        goto L004369df;
    }
L004369d7:
    fn_004106b0(0);
L004369df:
    if (!fn_00410188((int)&g_0049623b)) {
        goto L00436a02;
    }
L004369ee:
    fn_00436841(&loc1068, 0xec);
L00436a02:
    if (!fn_00436808()) {
        goto L00436af4;
    }
L00436a0f:
    fn_00436747();
    p1->f402 = fn_00436519(&loc1108, 0x100);
    loc3208.f404 = 0x300;
    loc3208.f406 = 0x100;
    loc84.f1c = fn_00484ccd(0);
    loc84.f18 = fn_00484edd(loc84.f1c, p1->f402, 0);
    fn_00484f25(loc84.f1c);
    fn_00484fd9(p1->f402, 0, 0x100, &loc2176);
    fn_00484edd(loc84.f1c, loc84.f18, 0);
    fn_00484b77(0, loc84.f1c);
    loc84.f14 = 0;
    loc84.fc = (S1 *)((int)p1 + 4);
    loc84.f10 = &loc2176;
L00436ab5:
    loc84.fc->f0 = loc84.f10->f0;
    *(char *)((char *)loc84.fc - 1) = loc84.f10->f1;
    *(char *)((char *)loc84.fc - 2) = loc84.f10->f2;
    loc84.fc->f1 = 0;
    loc84.f14 += 1;
    loc84.fc = (S1 *)((int)loc84.fc + 4);
    loc84.f10 = (S2 *)((int)loc84.f10 + 4);
    if (loc84.f14 < 0x100) {
        goto L00436ab5;
    }
L00436af2:
    goto L00436b3a;
L00436af4:
    fn_0047bb70((S6 *)((int)p1 + 2), &loc1108, 0x400);
    fn_0043776d(&loc3208, (int)p1 + 2);
    p1->f402 = fn_00484e0b(&loc3208);
L00436b3a:
    v0 = fn_004828e0(0x44c);
    loc84.f4c = v0;
    if (!v0) {
        goto L00436b82;
    }
L00436b4c:
    loc84.f3c = 0x14;
    fn_00436dd4(loc84.f4c, 1, 1);
    g_004a4330->f0 -= 6;
    loc84.f3c = 8;
    v1 = loc84.f4c;
    goto L00436b85;
L00436b82:
    v1 = loc84.f4c;
L00436b85:
    p1->f406 = v1;
    p1->f40a = g_004a2948;
    g_004a4330->f0 += 1;
    return p1;
}
