// OPEN: not yet the target's code. DISTANCE order=30 size=27 slots=19 regs_local=0 regs_eval=2 bytes=256
// 0x00419c1a OPEN flags=-3 -r- -O1 -Ov size=327
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { char f0; char unk1; short unk2; int unk4[63]; S1 *f100; int f104; int unk108; };
struct S2 { int f0; int f4; int unk8[65]; short unk10c; unsigned char f10e; unsigned char f10f; unsigned char f110; unsigned char f111; unsigned short f112; unsigned char f114; };
struct S3 { int f0; };
extern int g_00491732;
extern int g_00491748;
extern S3 *g_004a4330;
int fn_0041a3ec(S2 *, int, short);
int __stdcall fn_00484b47(int, int, int, S1 *);

S2 *fn_00419c1a(S2 *p1, int p2, short p3)
{
    S1 loc268;

L00419c1a:
    fn_0041a3ec(p1, p2, p3);
    p1->f0 = (int)&g_00491748;
    loc268.f104 = fn_00484b47(p1->f4, 0xd, 0xff, &loc268);
    p1->f114 = 0;
    ((char *)&loc268)[loc268.f104] = 0;
    p1->f10e = 0;
    p1->f10f = 0;
    p1->f110 = 0;
    p1->f111 = 0;
    p1->f112 = 0;
    loc268.f100 = &loc268;
    goto L00419d33;
L00419cb2:
    if (loc268.f100->f0 > 0x2e) {
        goto L00419ccb;
    }
L00419cbd:
    if (loc268.f100->f0 == 0x2e) {
        goto L00419cf2;
    }
L00419cbf:
    switch (loc268.f100->f0) {
    default:
        goto L00419cc9;
    case 0x23:
        goto L00419cda;
    case 0x2d:
        goto L00419ce6;
    }
L00419cc9:
    goto L00419d30;
L00419ccb:
    if ((unsigned int)(loc268.f100->f0 - 0x30 - 0xa) < 0) {
        goto L00419d0a;
    }
L00419cd3:
    if (!(loc268.f100->f0 - 0x30 - 0xa - 7)) {
        goto L00419cfe;
    }
L00419cd8:
    goto L00419d30;
L00419cda:
    p1->f10e = 1;
    goto L00419d30;
L00419ce6:
    p1->f10f = 1;
    goto L00419d30;
L00419cf2:
    p1->f110 = 1;
    goto L00419d30;
L00419cfe:
    p1->f111 = 1;
    goto L00419d30;
L00419d0a:
    p1->f112 = (short)((p1->f112 + p1->f112) * 5) + (short)loc268.f100->f0 - 0x30;
L00419d30:
    loc268.f100 = (S1 *)((int)loc268.f100 + 1);
L00419d33:
    if (loc268.f100->f0 != 0) {
        goto L00419cb2;
    }
L00419d3f:
    fn_00484b47(p1->f4, 0xc, 0, (S1 *)&g_00491732);
    g_004a4330->f0 += 1;
    return p1;
}
