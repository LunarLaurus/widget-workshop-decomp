// OPEN: not yet the target's code. DISTANCE order=233 size=342 slots=92 regs_local=0 regs_eval=0 bytes=288
// 0x004302f7 OPEN flags=-3 -r- -O1 -Ov size=392
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
struct S2 { int unk0; int f4; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int unk20[12]; int f50; int unk54[426]; int f6fc; };
struct S4 { int unk0[53]; int fd4; };
extern unsigned char g_00493ddd;
extern int g_004a2848;
extern S3 *g_0049f5b8;
extern int g_004a2d4e;
extern S4 *g_004a3624;
int fn_00484bd7(int, int);
int fn_00484cd9(void);
int fn_0044083d(void);
int fn_004725c3(S1 *);
S2 *__stdcall fn_0047260b(int);
int __stdcall fn_00484b77(int, int);
int __stdcall fn_00484b17(int, int, int);
int __stdcall fn_00484c91(int);
int __stdcall fn_00484d0f(int, int, int);
int __stdcall fn_0047260b(int);

void fn_004302f7(S1 *p1, int p2)
{
    S2 *v0;
    int v1;
    S2 *v2;

L004359f7:
    fn_004725c3(p1);
    if (!p2) {
        goto L00435ae3;
    }
L00435a10:
    g_004a3624->fd4 = 1;
    if (!g_00493ddd) {
        goto L00435a2d;
    }
L00435a28:
    fn_00484cd9();
L00435a2d:
    v0 = fn_0047260b(fn_00484c91(p1->f1c));
    v1 = fn_00484d0f(v0->f4, g_004a2d4e, 0);
    fn_0047260b(v0->f4);
    fn_00484d0f(v0->f4, v1, 0);
    v2 = v0;
    fn_00484b77(p1->f1c, v2->f4);
    if (!g_0049f5b8) {
        goto L00435ac8;
    }
L00435a92:
    fn_00484b17(g_0049f5b8->f1c, 0, 1);
    fn_00484b17(g_0049f5b8->f50, 0, 1);
    fn_00484b17(g_0049f5b8->f6fc, 0, 1);
L00435ac8:
    if (!g_004a2848) {
        goto L00435b0e;
    }
L00435ad1:
    fn_00484bd7(g_004a2848, 0);
    goto L00435b0e;
L00435ae3:
    g_004a3624->fd4 = 0;
    fn_0044083d();
    if (!g_004a2848) {
        goto L00435b0e;
    }
L00435afe:
    fn_00484bd7(g_004a2848, 1);
L00435b0e:
    return;
}
