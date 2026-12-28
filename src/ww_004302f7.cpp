// OPEN: not yet the target's code. DISTANCE order=28 size=13 slots=44 regs_local=0 regs_eval=0 bytes=264
// 0x004302f7 OPEN flags=-3 -r- -O1 -Ov size=392
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
struct S1 { int f0; int f4; };
struct S2 { int unk0; int unk4; int unk8; int unkc; S7 *f10; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int unk20[279]; int f47c; int f480; int f484; int unk488[14]; S2 *f4c0; };
struct S4 { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; S6 *f20; S6 *f24; S1 *f28; int unk2c; };
struct S5 { int unk0[53]; int fd4; };
struct S6 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
struct S7 { int unk0; int unk4; int unk8; int unkc; int f10; };
extern int g_0049f59c;
extern int g_0049f5b8;
extern S5 *g_004a3624;
int fn_00430172(S3 *, int, int);
int fn_004725c3(S3 *);
S6 *__stdcall fn_0047260b(int);
int __stdcall fn_004849df(int);
int fn_00484af3(void);
int __stdcall fn_00484b05(int, int);
int __stdcall fn_00484b17(int, int, int, int, int, int, int);
int __stdcall fn_00484bd7(S2 *, int, int);
int __stdcall fn_00484c91(int);
int __stdcall fn_00484cd9(int, S4 *);
int __stdcall fn_00484d0f(int, S4 *);

void fn_004302f7(S3 *p1, int p2, int p3, int p4)
{
    int v0;
    int v1;
    int v2;
    S4 loc56;
    S4 loc48;

    if (!p1->f47c) {
        goto L0043041c;
    }
    p1->f47c = 0;
    fn_00484af3();
    g_004a3624->fd4 = 1;
    fn_004849df(0);
    loc48.f28 = (S1 *)((int)p1 + 0x488);
    fn_00430172(p1, loc48.f28->f0, loc48.f28->f4);
    fn_00484cd9(p1->f1c, (S4 *)&p3);
    loc48.f24 = fn_0047260b(fn_00484c91(p1->f1c));
    fn_00484d0f(loc48.f24->f1c, &loc56);
    loc48.f20 = fn_0047260b(fn_00484c91(p1->f1c));
    fn_00484cd9(loc48.f20->f1c, &loc56);
    fn_00484cd9(loc48.f20->f1c, &loc48);
    loc48.f1c = p4 - p1->f484 - loc56.f4;
    loc48.f18 = p3 - p1->f480 - loc56.f0;
    v0 = loc48.f1c;
    v1 = loc48.f18;
    if ((int)&g_0049f59c != 0) {
        goto L004303fc;
    }
    v2 = 0;
    goto L00430401;
L004303fc:
    v2 = g_0049f5b8;
L00430401:
    fn_00484b17(p1->f1c, v2, v1, v0, 0, 0, 1);
    fn_00484b05(p1->f1c, 9);
    goto L0043047b;
L0043041c:
    if (!p1->f4c0) {
        goto L00430466;
    }
    loc48.f10 = p3;
    loc48.f14 = p4;
    ((int (*)(S2 *, int))p1->f4c0->f10->f10)(p1->f4c0, fn_00484bd7(p1->f4c0, loc48.f10, loc48.f14));
    goto L0043047b;
L00430466:
    loc48.f8 = p3;
    loc48.fc = p4;
    fn_004725c3(p1);
L0043047b:
    ;
}
