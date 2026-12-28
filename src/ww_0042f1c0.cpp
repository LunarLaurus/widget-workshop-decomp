// OPEN: not yet the target's code. DISTANCE order=16 size=10 slots=34 regs_local=0 regs_eval=2 bytes=233
// 0x0042f1c0 OPEN flags=-3 -r- -O1 -Ov size=264
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
struct S2 { int unk0; int unk4; int unk8; int unkc; short f10; };
struct S3 { int unk0; int f4; };
struct S4 { unsigned short f0; };
struct S5 { int f0; unsigned short f4; };
struct S6 { int unk0; int unk4; int f8; };
struct S7 { int unk0; int f4; int f8; };
struct S8 { unsigned short f0; short unk2; int unk4[18]; short unk4c; short f4e; int f50; S3 *f54; int f58; S5 *f5c; int f60; int f64; int f68; int f6c; S6 *f70; int f74; int f78; S5 *f7c; int unk80; };
int fn_00435c60(int);

int fn_0042f1c0(S7 *p1, S5 *p2)
{
    S8 loc132;

L0042f1c0:
    loc132.f7c = p2;
    loc132.f78 = 0;
    goto L0042f2af;
L0042f1d6:
    loc132.f74 = 0;
    goto L0042f285;
L0042f1e0:
    loc132.f64 = loc132.f74;
    loc132.f60 = loc132.f78;
    loc132.f68 = ((S2 *)((int *)((S1 *)((int *)p1->f4)[loc132.f60])->f1c)[loc132.f64])->f10;
    if (loc132.f68 == -1) {
        goto L0042f282;
    }
L0042f20e:
    loc132.f5c = p2;
    loc132.f58 = loc132.f74;
    loc132.f50 = loc132.f78;
    loc132.f54 = (S3 *)(((int *)p1->f4)[loc132.f50] + 4);
    loc132.f5c->f0 = fn_00435c60(((S4 *)(loc132.f54->f4 + (loc132.f58 + loc132.f58)))->f0);
    loc132.f4e = *(short *)((char *)&loc132 + 104);
    loc132.f0 = (short)((loc132.f4e >> 8) & 0xff) + (short)((unsigned char)*(char *)((char *)&loc132 + 78) << 8);
    loc132.f5c->f4 = loc132.f0;
    p2 = (S5 *)((int)p2 + 6);
L0042f282:
    loc132.f74 += 1;
L0042f285:
    loc132.f6c = loc132.f78;
    loc132.f70 = (S6 *)(((int *)p1->f4)[loc132.f6c] + 4);
    if ((unsigned int)loc132.f70->f8 > (unsigned int)loc132.f74) {
        goto L0042f1e0;
    }
L0042f2ac:
    loc132.f78 += 1;
L0042f2af:
    if ((unsigned int)loc132.f78 < (unsigned int)p1->f8) {
        goto L0042f1d6;
    }
L0042f2be:
    return (int)p2 - (int)loc132.f7c;
}
