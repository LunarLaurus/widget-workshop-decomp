// OPEN: not yet the target's code. DISTANCE order=73 size=289 slots=199 regs_local=0 regs_eval=0 bytes=1109
// 0x0043b010 OPEN flags=-3 -r- -O1 -Ov size=1244
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { unsigned short f0; unsigned short f2; };
struct S2 { unsigned short f0; unsigned short f2; };
struct S3 { int f0; int f4; unsigned short f8; unsigned short fa; unsigned short fc; unsigned short fe; int unk10; int unk14; int unk18; int unk1c; int unk20; char unk24; unsigned char f25; };
struct S4 { int f0; int f4; unsigned short f8; unsigned short fa; unsigned char fc; char unkd; unsigned short fe; };
struct S5 { unsigned short f0; unsigned short f2; unsigned short f4; unsigned short f6; unsigned short f8; unsigned short fa; int fc; int f10; S4 *f14; S4 *f18; int f1c; int unk20; int unk24; int unk28; unsigned short f2c; short unk2e; int unk30; int unk34; int unk38; int f3c; int f40; int f44; int f48; int unk4c; };
struct S6 { int f0; };
extern int g_0049668c;
extern int g_004a2848;
extern S6 *g_004a4330;
int fn_00411560(int);
int fn_004115f6(int, int);
int fn_00411888(int, int);
int fn_00424bf2(int, int);
int fn_00425cce(int);
int fn_0043c0d4(S3 *);
int fn_0043cb40(int, S5 *, S3 *);
int fn_0047dacc(void);
int fn_004828e0(int);

S3 *fn_0043b010(S3 *p1, S4 *p2)
{
    S1 *v0;
    int v1;
    int v2;
    int v3;
    int v4;
    S2 *v5;
    int v6;
    int v7;
    int v8;
    int v9;
    S5 loc88;
    S5 loc80;

L0043b010:
    fn_0047dacc();
    p1->fe = 0;
    p1->fc = 0;
    fn_00411560((int)p1 + 0x11);
    loc80.f8 = (short)fn_00425cce(g_004a2848);
    if ((unsigned short)loc80.f8 < 3) {
        goto L0043b298;
    }
L0043b05a:
    loc80.f18 = p2;
    p1->f0 = fn_00424bf2(g_004a2848, ((((unsigned int)loc80.f18->f0 >> 8) & 0xff) << 0x10) + ((unsigned char)*(char *)loc80.f18 << 0x18) + ((unsigned short)(short)(((unsigned int)loc80.f18->f0 >> 0x10) & 0xff) << 8) + (((unsigned int)loc80.f18->f0 >> 0x18) & 0xff));
    p1->f4 = fn_00424bf2(g_004a2848, ((((unsigned int)loc80.f18->f4 >> 8) & 0xff) << 0x10) + ((unsigned char)*(char *)((char *)loc80.f18 + 4) << 0x18) + ((unsigned short)(short)(((unsigned int)loc80.f18->f4 >> 0x10) & 0xff) << 8) + (((unsigned int)loc80.f18->f4 >> 0x18) & 0xff));
    p1->f8 = (short)((loc80.f18->f8 >> 8) & 0xff) + (short)((unsigned char)*(char *)((char *)loc80.f18 + 8) << 8);
    p1->fa = (short)((loc80.f18->fa >> 8) & 0xff) + (short)((unsigned char)*(char *)((char *)loc80.f18 + 10) << 8);
    p1->f25 = loc80.f18->fc;
    if ((unsigned short)(short)fn_00425cce(g_004a2848) <= 2) {
        goto L0043b4cc;
    }
L0043b177:
    loc80.fa = 0;
    v0 = (S1 *)((int)loc80.f18 + 0x10);
    goto L0043b26d;
L0043b18b:
    v1 = fn_004828e0(9);
    loc80.f48 = v1;
    if (!v1) {
        goto L0043b212;
    }
L0043b19a:
    loc80.f2c = 0x14;
    loc80.f6 = (short)((v0->f0 >> 8) & 0xff) + (short)((unsigned char)*(char *)v0 << 8);
    loc80.f4 = (short)((v0->f2 >> 8) & 0xff) + (short)((unsigned char)*(char *)((char *)v0 + 2) << 8);
    loc80.f2 = loc80.f4;
    loc80.f0 = loc80.f6;
    fn_0043cb40(loc80.f48, &loc80, p1);
    g_004a4330->f0 -= 1;
    loc80.f2c = 8;
    v2 = loc80.f48;
    goto L0043b215;
L0043b212:
    v2 = loc80.f48;
L0043b215:
    loc80.f10 = v2;
    v3 = fn_004828e0(0xc);
    loc80.f44 = v3;
    if (!v3) {
        goto L0043b24d;
    }
L0043b227:
    loc80.f2c = 0x2c;
    fn_00411888(loc80.f44, loc80.f10);
    g_004a4330->f0 -= 1;
    loc80.f2c = 0x20;
    v4 = loc80.f44;
    goto L0043b250;
L0043b24d:
    v4 = loc80.f44;
L0043b250:
    loc80.fc = v4;
    fn_004115f6((int)p1 + 0x11, loc80.fc);
    loc80.fa += 1;
    v0 = (S1 *)((int)v0 + 4);
L0043b26d:
    if ((unsigned short)((short)((loc80.f18->fe >> 8) & 0xff) + (short)((unsigned char)*(char *)((char *)loc80.f18 + 14) << 8)) > (unsigned short)loc80.fa) {
        goto L0043b18b;
    }
L0043b293:
    goto L0043b4cc;
L0043b298:
    loc80.f14 = p2;
    p1->f0 = fn_00424bf2(g_004a2848, ((((unsigned int)loc80.f14->f0 >> 8) & 0xff) << 0x10) + ((unsigned char)*(char *)loc80.f14 << 0x18) + ((unsigned short)(short)(((unsigned int)loc80.f14->f0 >> 0x10) & 0xff) << 8) + (((unsigned int)loc80.f14->f0 >> 0x18) & 0xff));
    p1->f4 = fn_00424bf2(g_004a2848, ((((unsigned int)loc80.f14->f4 >> 8) & 0xff) << 0x10) + ((unsigned char)*(char *)((char *)loc80.f14 + 4) << 0x18) + ((unsigned short)(short)(((unsigned int)loc80.f14->f4 >> 0x10) & 0xff) << 8) + (((unsigned int)loc80.f14->f4 >> 0x18) & 0xff));
    p1->f8 = (short)((loc80.f14->f8 >> 8) & 0xff) + (short)((unsigned char)*(char *)((char *)loc80.f14 + 8) << 8);
    p1->fa = (short)((loc80.f14->fa >> 8) & 0xff) + (short)((unsigned char)*(char *)((char *)loc80.f14 + 10) << 8);
    p1->f25 = 0;
    if ((unsigned short)(short)fn_00425cce(g_004a2848) <= 2) {
        goto L0043b4cc;
    }
L0043b3b0:
    loc80.fa = 0;
    v5 = (S2 *)((int)loc80.f14 + 0xe);
    goto L0043b4a6;
L0043b3c4:
    v6 = fn_004828e0(9);
    loc80.f40 = v6;
    if (!v6) {
        goto L0043b44b;
    }
L0043b3d3:
    loc80.f2c = 0x44;
    loc88.f6 = (short)((v5->f0 >> 8) & 0xff) + (short)((unsigned char)*(char *)v5 << 8);
    loc88.f4 = (short)((v5->f2 >> 8) & 0xff) + (short)((unsigned char)*(char *)((char *)v5 + 2) << 8);
    loc88.f2 = loc88.f4;
    loc88.f0 = loc88.f6;
    fn_0043cb40(loc80.f40, &loc88, p1);
    g_004a4330->f0 -= 1;
    loc80.f2c = 0x38;
    v7 = loc80.f40;
    goto L0043b44e;
L0043b44b:
    v7 = loc80.f40;
L0043b44e:
    loc80.f10 = v7;
    v8 = fn_004828e0(0xc);
    loc80.f3c = v8;
    if (!v8) {
        goto L0043b486;
    }
L0043b460:
    loc80.f2c = 0x5c;
    fn_00411888(loc80.f3c, loc80.f10);
    g_004a4330->f0 -= 1;
    loc80.f2c = 0x50;
    v9 = loc80.f3c;
    goto L0043b489;
L0043b486:
    v9 = loc80.f3c;
L0043b489:
    loc80.fc = v9;
    fn_004115f6((int)p1 + 0x11, loc80.fc);
    loc80.fa += 1;
    v5 = (S2 *)((int)v5 + 4);
L0043b4a6:
    if ((unsigned short)((short)(((unsigned short)*(short *)((char *)loc80.f14 + 12) >> 8) & 0xff) + (short)(loc80.f14->fc << 8)) > (unsigned short)loc80.fa) {
        goto L0043b3c4;
    }
L0043b4cc:
    fn_0043c0d4(p1);
    g_004a4330->f0 += 1;
    return p1;
}
