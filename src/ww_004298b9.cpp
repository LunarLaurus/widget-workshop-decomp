// OPEN: not yet the target's code. DISTANCE order=143 size=360 slots=59 regs_local=0 regs_eval=0 bytes=137
// 0x004298b9 OPEN flags=-3 -r- -O1 -Ov size=541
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
extern S3 *g_004a2944;
extern int g_004a2d4e;
extern S4 *g_004a3624;
int fn_004100a1(int, int);
int fn_00484b47(void);
int fn_00484a69(void);
int fn_00484ceb(S1 *);
S2 *__stdcall fn_0047260b(int);
int __stdcall fn_00484ceb(int, int);
int __stdcall fn_00484b47(int, int, int);
int __stdcall fn_00484ceb(int);
int __stdcall fn_00484b47(int, int, int);
int __stdcall fn_0047260b(int);

void fn_004298b9(S1 *p1, int p2)
{
    S2 *v0;
    int v1;
    S2 *v2;

L004359f7:
    fn_00484ceb(p1);
    if (!p2) {
        goto L00435ae3;
    }
L00435a10:
    g_004a3624->fd4 = 1;
    if (!g_00493ddd) {
        goto L00435a2d;
    }
L00435a28:
    fn_00484b47();
L00435a2d:
    v0 = fn_0047260b(fn_00484ceb(p1->f1c));
    v1 = fn_00484b47(v0->f4, g_004a2d4e, 0);
    fn_0047260b(v0->f4);
    fn_00484b47(v0->f4, v1, 0);
    v2 = v0;
    fn_00484ceb(p1->f1c, v2->f4);
    if (!g_004a2944) {
        goto L00435ac8;
    }
L00435a92:
    fn_00484b47(g_004a2944->f1c, 0, 1);
    fn_00484b47(g_004a2944->f50, 0, 1);
    fn_00484b47(g_004a2944->f6fc, 0, 1);
L00435ac8:
    if (!g_004a2848) {
        goto L00435b0e;
    }
L00435ad1:
    fn_004100a1(g_004a2848, 0);
    goto L00435b0e;
L00435ae3:
    g_004a3624->fd4 = 0;
    fn_00484a69();
    if (!g_004a2848) {
        goto L00435b0e;
    }
L00435afe:
    fn_004100a1(g_004a2848, 1);
L00435b0e:
    return;
}
