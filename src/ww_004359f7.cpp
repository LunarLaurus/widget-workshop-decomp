// 0x004359f7 MATCH flags=-3 -r- -O1 -Ov size=283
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
int fn_00424944(int, int);
int fn_00440837(void);
int fn_0044083d(void);
int fn_004725c3(S1 *);
S2 *__stdcall fn_004783ee(int);
int __stdcall fn_00484b77(int, int);
int __stdcall fn_00484c2b(int, int, int);
int __stdcall fn_00484ccd(int);
int __stdcall fn_00484edd(int, int, int);
int __stdcall fn_00484f25(int);

void fn_004359f7(S1 *p1, int p2)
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
    fn_00440837();
L00435a2d:
    v0 = fn_004783ee(fn_00484ccd(p1->f1c));
    v1 = fn_00484edd(v0->f4, g_004a2d4e, 0);
    fn_00484f25(v0->f4);
    fn_00484edd(v0->f4, v1, 0);
    v2 = v0;
    fn_00484b77(p1->f1c, v2->f4);
    if (!g_004a2944) {
        goto L00435ac8;
    }
L00435a92:
    fn_00484c2b(g_004a2944->f1c, 0, 1);
    fn_00484c2b(g_004a2944->f50, 0, 1);
    fn_00484c2b(g_004a2944->f6fc, 0, 1);
L00435ac8:
    if (!g_004a2848) {
        goto L00435b0e;
    }
L00435ad1:
    fn_00424944(g_004a2848, 0);
    goto L00435b0e;
L00435ae3:
    g_004a3624->fd4 = 0;
    fn_0044083d();
    if (!g_004a2848) {
        goto L00435b0e;
    }
L00435afe:
    fn_00424944(g_004a2848, 1);
L00435b0e:
    return;
}
