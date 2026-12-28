// OPEN: not yet the target's code. DISTANCE order=43 size=44 slots=105 regs_local=0 regs_eval=11 bytes=566
// 0x0043b512 OPEN flags=-3 -r- -O1 -Ov size=622
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
typedef struct S9 S9;
typedef struct S10 S10;
typedef struct S11 S11;
struct S1 { unsigned short f0; unsigned short f2; };
struct S2 { int f0; int f4; unsigned short f8; unsigned short fa; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; char unk24; unsigned char f25; };
struct S3 { int f0; int f4; unsigned short f8; unsigned short fa; unsigned char fc; unsigned char fd; unsigned short fe; };
struct S4 { unsigned short f0; short unk2; short unk4; short f6; };
struct S5 { unsigned short f0; short unk2; int unk4[24]; short unk64; short f66; int f68; S11 *f6c; };
struct S6 { unsigned short f0; short unk2; short unk4; short f6; };
struct S7 { unsigned short f0; short unk2; short unk4; short f6; };
struct S8 { unsigned short f0; short unk2; int unk4[16]; short unk44; short f46; };
struct S9 { int f0; int f4; };
struct S10 { int f0; int f4; short unk8; unsigned short fa; int fc; int f10; S3 *f14; int unk18; };
struct S11 { int f0; };
int fn_004117ce(int);
int fn_004117e3(int);
int fn_004118d0(int);
int fn_004118e5(int);
int fn_0041ef27(int);
S11 *fn_0043cef1(int);

int fn_0043b512(S2 *p1, S3 *p2)
{
    S1 *v0;
    S4 loc244;
    S5 loc236;
    S6 loc124;
    S7 loc116;
    S8 loc108;
    S9 loc36;
    S10 loc28;

    loc28.f14 = p2;
    loc28.f4 = fn_0041ef27(p1->f0);
    loc28.f0 = ((unsigned char)*(char *)((char *)&loc28 + 4) << 0x18) + (((loc28.f4 >> 8) & 0xff) << 0x10) + ((unsigned short)(short)((loc28.f4 >> 0x10) & 0xff) << 8) + ((loc28.f4 >> 0x18) & 0xff);
    loc28.f14->f0 = loc28.f0;
    loc36.f4 = fn_0041ef27(p1->f4);
    loc36.f0 = ((unsigned char)*(char *)((char *)&loc36 + 4) << 0x18) + (((loc36.f4 >> 8) & 0xff) << 0x10) + ((unsigned short)(short)((loc36.f4 >> 0x10) & 0xff) << 8) + ((loc36.f4 >> 0x18) & 0xff);
    loc28.f14->f4 = loc36.f0;
    loc108.f46 = p1->f8;
    loc108.f0 = (short)((loc108.f46 >> 8) & 0xff) + (short)((unsigned char)*(char *)((char *)&loc108 + 70) << 8);
    loc28.f14->f8 = loc108.f0;
    loc116.f6 = p1->fa;
    loc116.f0 = (short)((loc116.f6 >> 8) & 0xff) + (short)((unsigned char)*(char *)((char *)&loc116 + 6) << 8);
    loc28.f14->fa = loc116.f0;
    loc28.f14->fc = p1->f25;
    loc28.f14->fd = 0;
    loc124.f6 = (short)fn_004117e3((int)p1 + 0x11);
    loc124.f0 = (short)((loc124.f6 >> 8) & 0xff) + (short)((unsigned char)*(char *)((char *)&loc124 + 6) << 8);
    loc28.f14->fe = loc124.f0;
    loc28.fa = 0;
    loc28.f10 = fn_004117ce((int)p1 + 0x11);
    v0 = (S1 *)((int)loc28.f14 + 0x10);
    if (loc28.f10) {
        do {
            loc28.fc = fn_004118e5(loc28.f10);
            loc236.f6c = fn_0043cef1(loc28.fc);
            loc236.f68 = loc236.f6c->f0;
            loc236.f66 = *(short *)((char *)&loc236 + 104);
            loc236.f0 = (short)((loc236.f66 >> 8) & 0xff) + (short)((unsigned char)*(char *)((char *)&loc236 + 102) << 8);
            v0->f0 = loc236.f0;
            loc244.f6 = *(short *)((char *)&loc236 + 106);
            loc244.f0 = (short)((loc244.f6 >> 8) & 0xff) + (short)((unsigned char)*(char *)((char *)&loc244 + 6) << 8);
            v0->f2 = loc244.f0;
            loc28.fa += 1;
            v0 = (S1 *)((int)v0 + 4);
            loc28.f10 = fn_004118d0(loc28.f10);
        } while (loc28.f10 != 0);
    }
    return ((loc28.fa - 1) << 2) + 0x14;
}
