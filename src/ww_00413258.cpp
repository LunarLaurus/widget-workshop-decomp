// 0x00413258 MATCH flags=-3 -r- -O1 -Ov size=147
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { S4 *f0; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int f10; int unk14; int unk18; int unk1c; short unk20; unsigned short f22; int unk24; S3 *f28; };
struct S3 { int unk0; int unk4; S3 *f8; };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int f30; };
extern int g_004a26dc;
extern S1 *g_004a26e0;
int fn_0043601b(int);

void fn_00413258(S2 *p1)
{
    S3 *v0;

    p1->f10 = (((int (*)(S1 *))g_004a26e0->f0->f14)(g_004a26e0) - g_004a26dc) | -0x80000000;
    p1->f22 = (short)fn_0043601b((int)p1 + 0x24);
    ((int (*)(S1 *, int, int))g_004a26e0->f0->f30)(g_004a26e0, (int)p1 + 0x14, 0x10);
    v0 = p1->f28;
    if (v0) {
        do {
            ((int (*)(S1 *, int, int))g_004a26e0->f0->f30)(g_004a26e0, (int)v0 + 0xc, 8);
            v0 = v0->f8;
        } while (v0 != 0);
    }
}
