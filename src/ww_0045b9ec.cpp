// OPEN: not yet the target's code. DISTANCE order=6 size=30 slots=104 regs_local=0 regs_eval=0 bytes=369
// 0x0045b9ec OPEN flags=-3 -r- -O1 -Ov size=431
// Drafted by tooling. Names are guesses from addresses or come from the class type records.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
struct S1 { S7 *f0; };
struct S2 { char f0; };
struct S3 { int f0; int f4; int f8; int fc; };
struct S4 { int unk0[80]; short unk140; int f142; short unk146; int unk148[19]; short unk194; char unk196; short f197; };
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; char unk20; unsigned char f21; char unk22; int f23; int f27; int f2b; int f2f; };
struct S6 { short f0; short f2; short f4; short f6; S6 *f8; int fc; int f10; int f14; S1 *f18; int unk1c; };
struct S7 { int unk0[12]; int f30; int unk34; int f38; int unk3c[13]; int f70; };
extern unsigned short g_00493dde;
extern int g_004a2714;
int fn_0041195a(S6 *, short, short, short, short);
int fn_00411a0f(S6 *, S6 *);
int fn_0041794d(int);
S6 *fn_0041e4bd(S4 *);
int fn_00478893(S1 *, int);
int fn_0047bcd0(S2 *);
int fn_0047bddc(S2 *, int, int);
int __stdcall fn_0048480b(S5 *, int);

int fn_0045b9ec(S4 *p1, int p2, int p3, short p4)
{
    int v0;
    S3 loc108;
    S2 loc92;
    S5 loc91;
    S6 loc40;
    S6 loc32;

    fn_0047bddc(&loc92, p1->f142 * 0x3c + (int)p1 + 0x4d, 0x22);
    loc91.f21 = 0;
    if (g_00493dde != 0) {
        goto L0045ba5c;
    }
    if (loc92.f0 != 0x40) {
        goto L0045ba48;
    }
    if (p1->f197 == p1->f142) {
        goto L0045ba48;
    }
    fn_0048480b(&loc91, 5);
L0045ba48:
    p1->f197 = *(short *)((char *)p1 + 322);
L0045ba5c:
    loc32.f18 = (S1 *)(p2 + 0x438);
    loc32.f14 = ((int (*)(S1 *, int))loc32.f18->f0->f38)(loc32.f18, 0xff00);
    loc32.f10 = fn_00478893(loc32.f18, 1);
    loc32.fc = ((int (*)(S1 *, int))loc32.f18->f0->f30)(loc32.f18, fn_0041794d((int)&g_004a2714));
    loc32.f8 = fn_0041e4bd(p1);
    fn_00411a0f(&loc32, loc32.f8);
    fn_0041195a(&loc32, loc32.f2 + (short)v0, loc32.f0 + p4, loc32.f6 + (short)v0, loc32.f4 + p4);
    fn_00411a0f(&loc40, &loc32);
    loc91.f2f = loc40.f4;
    loc91.f2b = loc40.f6;
    loc91.f27 = loc40.f0;
    loc91.f23 = loc40.f2;
    loc108.f0 = loc91.f23;
    loc108.f4 = loc91.f27;
    loc108.f8 = loc91.f2b;
    loc108.fc = loc91.f2f;
    loc108.f0 += 0x11;
    loc108.f8 -= 6;
    ((int (*)(S1 *, S2 *, int, S3 *, int))loc32.f18->f0->f70)(loc32.f18, &loc92, fn_0047bcd0(&loc92), &loc108, 0x825);
    ((int (*)(S1 *, int))loc32.f18->f0->f30)(loc32.f18, loc32.fc);
    fn_00478893(loc32.f18, loc32.f10);
    return ((int (*)(S1 *, int))loc32.f18->f0->f38)(loc32.f18, loc32.f14);
}
