// OPEN: not yet the target's code. DISTANCE order=195 size=322 slots=37 regs_local=0 regs_eval=0 bytes=204
// 0x00413e78 OPEN flags=-3 -r- -O1 -Ov size=602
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
extern int g_00490838;
extern S3 *g_004a2944;
extern int g_00490830;
extern S4 *g_004a3624;
int fn_0047e4b4(int, int);
int fn_0047e248(void);
int fn_0044083d(void);
int fn_0047de64(S1 *);
S2 *__stdcall fn_0047e4b4(int);
int __stdcall fn_00484b77(int, int);
int __stdcall fn_0047e544(int, int, int);
int __stdcall fn_0047e544(int);
int __stdcall fn_00484edd(int, int, int);
int __stdcall fn_0047e4b4(int);

void fn_00413e78(S1 *p1, int p2)
{
    S2 *v0;
    int v1;
    S2 *v2;

L004359f7:
    fn_0047de64(p1);
    if (!p2) {
        goto L00435ae3;
    }
L00435a10:
    g_004a3624->fd4 = 1;
    if (!g_00493ddd) {
        goto L00435a2d;
    }
L00435a28:
    fn_0047e248();
L00435a2d:
    v0 = fn_0047e4b4(fn_0047e544(p1->f1c));
    v1 = fn_00484edd(v0->f4, g_00490830, 0);
    fn_0047e4b4(v0->f4);
    fn_00484edd(v0->f4, v1, 0);
    v2 = v0;
    fn_00484b77(p1->f1c, v2->f4);
    if (!g_004a2944) {
        goto L00435ac8;
    }
L00435a92:
    fn_0047e544(g_004a2944->f1c, 0, 1);
    fn_0047e544(g_004a2944->f50, 0, 1);
    fn_0047e544(g_004a2944->f6fc, 0, 1);
L00435ac8:
    if (!g_00490838) {
        goto L00435b0e;
    }
L00435ad1:
    fn_0047e4b4(g_00490838, 0);
    goto L00435b0e;
L00435ae3:
    g_004a3624->fd4 = 0;
    fn_0044083d();
    if (!g_00490838) {
        goto L00435b0e;
    }
L00435afe:
    fn_0047e4b4(g_00490838, 1);
L00435b0e:
    return;
}
