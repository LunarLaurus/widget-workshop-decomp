// OPEN: not yet the target's code. DISTANCE order=82 size=39 slots=152 regs_local=0 regs_eval=10 bytes=692
// 0x00424d0a OPEN flags=-3 -r- size=820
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
typedef struct S12 S12;
struct S1 { int f0; int f4; int f8; };
struct S2 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual int vf15(S2 *); };
struct S3 { int unk0[15]; int f3c; int f40; };
struct S4 { int unk0[9]; int f24; };
struct S5 { int f0; int f4; };
struct S6 { int f0; int f4; };
struct S7 { int f0; int f4; };
struct S8 { int f0; int f4; };
struct S9 { unsigned short f0; short f2; };
struct S10 { int f0; short unk4; };
struct S11 { unsigned short f0; };
struct S12 { int f0; int f4; S2 *f8; S2 *fc; int f10; S1 *f14; S1 *f18; S1 *f1c; S1 *f20; S1 *f24; int unk28; };
extern int g_004a2864;
int fn_004117d8(int);
int fn_004118da(int);
S2 *fn_004118e5(int);
int fn_0041e824(S2 *);
int fn_00432a57(int);
int fn_00432aa5(int, S1 *);
int fn_0043b4ec(S2 *);
int fn_0043b4f6(S2 *);
int fn_0043b512(S2 *, S1 *);
int fn_0043db8c(int);

int fn_00424d0a(S4 *p1, S1 *p2)
{
    S2 *v0;
    S5 loc88;
    S6 loc80;
    S7 loc72;
    S8 loc64;
    S9 loc56;
    S10 loc52;
    S11 loc46;
    S12 loc44;

    loc44.f24 = p2;
    loc44.f1c = loc44.f24;
    loc44.f1c->f0 = 0x4d524f46;
    loc44.f1c->f8 = 0x66646147;
    loc44.f24 = (S1 *)((int)loc44.f24 + 0xc);
    loc44.f20 = loc44.f24;
    loc44.f20->f0 = 0x72657666;
    loc44.f0 = 0x2000000;
    loc44.f20->f4 = loc44.f0;
    loc44.f24 = (S1 *)((int)loc44.f24 + 8);
    loc44.f18 = loc44.f24;
    loc46.f0 = 0x400;
    *(short *)loc44.f18 = loc46.f0;
    loc44.f24 = (S1 *)((int)loc44.f24 + 2);
    loc44.f20 = loc44.f24;
    loc44.f20->f0 = 0x6b636162;
    loc52.f0 = 0x2000000;
    loc44.f20->f4 = loc52.f0;
    loc44.f24 = (S1 *)((int)loc44.f24 + 8);
    loc44.f14 = loc44.f24;
    loc56.f2 = (short)fn_0043db8c(p1->f24);
    loc56.f0 = (short)((loc56.f2 >> 8) & 0xff) + (short)((unsigned char)*(char *)((char *)&loc56 + 2) << 8);
    *(short *)loc44.f14 = loc56.f0;
    loc44.f24 = (S1 *)((int)loc44.f24 + 2);
    loc44.f10 = fn_004117d8((int)p1 + 0x10);
    if (loc44.f10) {
        do {
            loc44.fc = fn_004118e5(loc44.f10);
            loc44.f20 = loc44.f24;
            v0 = loc44.fc;
            loc44.f20->f0 = fn_0041e824(v0);
            loc64.f4 = v0->vf15(loc44.fc);
            loc64.f0 = ((unsigned char)*(char *)((char *)&loc64 + 4) << 0x18) + (((loc64.f4 >> 8) & 0xff) << 0x10) + ((unsigned short)(short)((loc64.f4 >> 0x10) & 0xff) << 8) + ((loc64.f4 >> 0x18) & 0xff);
            loc44.f20->f4 = loc64.f0;
            loc44.f24 = (S1 *)((int)loc44.f24 + 8);
            loc44.f24 = (S1 *)((int)loc44.f24 + ((int (*)(S2 *, S1 *))((S3 *)*(int *)loc44.fc)->f40)(loc44.fc, loc44.f24));
            loc44.f10 = fn_004118da(loc44.f10);
        } while (loc44.f10 != 0);
    }
    loc44.f10 = fn_004117d8((int)p1 + 0x1a);
    if (!loc44.f10) {
        goto L00424f54;
    }
L00424eb4:
    loc44.f8 = fn_004118e5(loc44.f10);
    loc44.f20 = loc44.f24;
    loc44.f20->f0 = fn_0043b4ec(loc44.f8);
    loc72.f4 = fn_0043b4f6(loc44.f8);
    loc72.f0 = ((unsigned char)*(char *)((char *)&loc72 + 4) << 0x18) + (((loc72.f4 >> 8) & 0xff) << 0x10) + ((unsigned short)(short)((loc72.f4 >> 0x10) & 0xff) << 8) + ((loc72.f4 >> 0x18) & 0xff);
    loc44.f20->f4 = loc72.f0;
    loc44.f24 = (S1 *)((int)loc44.f24 + 8);
    loc44.f24 = (S1 *)((int)loc44.f24 + fn_0043b512(loc44.f8, loc44.f24));
    loc44.f10 = fn_004118da(loc44.f10);
    if (loc44.f10 != 0) {
        goto L00424eb4;
    }
L00424f54:
    loc44.f4 = fn_00432a57(g_004a2864);
    if (!loc44.f4) {
        goto L00424fdf;
    }
    loc44.f20 = loc44.f24;
    loc44.f20->f0 = 0x476d756e;
    loc80.f4 = loc44.f4;
    loc80.f0 = ((unsigned char)*(char *)((char *)&loc80 + 4) << 0x18) + (((loc80.f4 >> 8) & 0xff) << 0x10) + ((unsigned short)(short)((loc80.f4 >> 0x10) & 0xff) << 8) + ((loc80.f4 >> 0x18) & 0xff);
    loc44.f20->f4 = loc80.f0;
    loc44.f24 = (S1 *)((int)loc44.f24 + 8);
    loc44.f24 = (S1 *)((int)loc44.f24 + fn_00432aa5(g_004a2864, loc44.f24));
L00424fdf:
    loc88.f4 = (int)loc44.f24 - (int)p2 - 8;
    loc88.f0 = ((unsigned char)*(char *)((char *)&loc88 + 4) << 0x18) + (((loc88.f4 >> 8) & 0xff) << 0x10) + ((unsigned short)(short)((loc88.f4 >> 0x10) & 0xff) << 8) + ((loc88.f4 >> 0x18) & 0xff);
    loc44.f1c->f4 = loc88.f0;
    return (int)loc44.f24 - (int)p2;
}
