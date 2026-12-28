// OPEN: not yet the target's code. DISTANCE order=39 size=16 slots=85 regs_local=0 regs_eval=0 bytes=433
// 0x00426b94 OPEN flags=-3 -r- -O1 -Ov size=611
// Drafted by tooling. Names are guesses from addresses or come from the class type records.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
struct S1 { int unk0[11]; char unk2c; short f2d; short f2f; short f31; short f33; char unk35; short unk36; int unk38; short unk3c; char unk3e; int f3f; };
struct S2 { int f0; int f4; int f8; int fc; S2 *f10; int f14; int f18; int f1c; int f20; };
struct S3 { int f0; short unk4; unsigned short f6; int f8; int fc; int f10; };
struct S4 { unsigned short f0; unsigned short f2; int f4; int unk8; int unkc; int unk10; unsigned short f14; short unk16; int unk18; int unk1c; int unk20; };
struct S5 { int f0; int f4; int f8; int fc; int f10; int unk14; };
struct S6 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
struct S7 { int f0; };
extern int g_004932c0;
extern int g_004934ec;
extern int g_00493594;
extern int g_004935a8;
extern S6 *g_004a2944;
extern int g_004a2d60;
extern S7 *g_004a4330;
int fn_0041195a(int, int, int, int, int);
int fn_00415208(void);
int fn_004153ac(S4 *);
int fn_004234b8(S1 *, int);
int fn_00425e44(S3 *, S1 *, int);
int fn_00427e91(S5 *, int, short);
int fn_00428002(S5 *);
int fn_00428033(S5 *);
int fn_00428064(S5 *);
int fn_004280f5(S5 *, int);
int fn_004361a2(S5 *);
int fn_00439d44(int, int);
int fn_0043a9d2(int, int);
int fn_0043c281(int, int, int);
int fn_0043ceae(int);
int fn_0043ceda(int, S4 *);
int fn_0044081d(void);
int fn_0047dacc(void);
int __stdcall fn_00484c2b(int, S2 *, int);
int __stdcall fn_00484cfd(int);

int fn_00426b94(S1 *p1, int p2)
{
    int v0;
    S2 loc116;
    S3 loc80;
    S4 loc60;
    S5 loc24;

L00426b94:
    fn_0047dacc();
    loc60.f2 = 0;
    loc60.f0 = 0;
    loc80.f10 = fn_0043ceae(p1->f3f);
    loc80.fc = p1->f3f;
    fn_004234b8(p1, 1);
    fn_00439d44((int)&g_004a2d60, 3);
    loc80.f8 = p2;
    loc60.f14 = 8;
    loc24.f0 = (int)&g_004934ec;
    loc24.f4 = 0;
    loc24.f8 = 0;
    loc24.fc = 0;
    loc24.f10 = 1;
    g_004a4330->f0 += 1;
    loc24.f0 = (int)&g_00493594;
    g_004a4330->f0 += 1;
    loc24.f0 = (int)&g_004935a8;
    g_004a4330->f0 += 1;
    loc80.f6 = (short)fn_0043a9d2(loc80.f10, loc80.fc);
    fn_00427e91(&loc24, loc80.f10, loc80.f6);
    fn_00427e91(&loc24, loc80.f10, loc80.f6 + 1);
    fn_004280f5(&loc24, loc80.fc);
    fn_0043c281(loc80.f10, 0, 1);
    fn_004234b8(p1, -1);
    fn_00428002(&loc24);
    goto L00426db7;
L00426cb3:
    fn_004153ac(&loc60);
    fn_00425e44(&loc80, p1, *(int *)&loc60);
    *(int *)&loc60 = loc80.f0;
    if (loc60.f2 != *(short *)((char *)&loc80 + 10)) {
        goto L00426cf3;
    }
L00426ce5:
    if (loc60.f0 != *(short *)((char *)&loc80 + 8)) {
        goto L00426cf3;
    }
L00426cef:
    v0 = 0;
    goto L00426cf8;
L00426cf3:
    v0 = 1;
L00426cf8:
    if (!v0) {
        goto L00426db2;
    }
L00426d00:
    fn_00428033(&loc24);
    fn_0043ceda(p1->f3f, &loc60);
    fn_00428002(&loc24);
    fn_00428064(&loc24);
    loc116.f20 = p1->f31;
    loc116.f1c = p1->f33;
    loc116.f18 = p1->f2d;
    loc116.f14 = p1->f2f;
    loc116.f0 = loc116.f14;
    loc116.f4 = loc116.f18;
    loc116.f8 = loc116.f1c;
    loc116.fc = loc116.f20;
    loc116.f10 = &loc116;
    fn_00484c2b(g_004a2944->f1c, loc116.f10, 1);
    fn_00484cfd(g_004a2944->f1c);
    fn_0041195a((int)p1 + 0x2d, 0, 0, 0, 0);
    loc80.f8 = *(int *)&loc60;
L00426db2:
    fn_0044081d();
L00426db7:
    if (fn_00415208() != 0) {
        goto L00426cb3;
    }
L00426dc4:
    g_004a4330->f0 -= 1;
    g_004a4330->f0 -= 1;
    g_004a4330->f0 -= 1;
    loc24.f0 = (int)&g_004934ec;
    fn_004361a2(&loc24);
    return loc60.f4;
}
