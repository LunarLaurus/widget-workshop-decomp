// OPEN: not yet the target's code. DISTANCE order=13 size=10 slots=10 regs_local=0 regs_eval=0 bytes=430
// 0x004322e5 OPEN flags=-3 -r- -O1 -Ov size=483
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
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
struct S3 { int unk0; int unk4; int f8; };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
struct S5 { int unk0[615]; S6 *f99c; int unk9a0; S7 *f9a4; int unk9a8[20]; int f9f8; int unk9fc; int unka00; int unka04; int unka08; S8 *fa0c; int unka10; S9 *fa14; int unka18[20]; int fa68; int unka6c; int unka70; int unka74; int unka78; S10 *fa7c; int unka80; S11 *fa84; int unka88; int unka8c; int fa90; int fa94; int unka98[58]; int fb80; int unkb84; int unkb88; int unkb8c; int fb90; };
struct S6 { int unk0; int f4; };
struct S7 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
struct S8 { int unk0; int f4; };
struct S9 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
struct S10 { int unk0; int f4; };
struct S11 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
int __stdcall fn_00484c2b(int, int, int);

void fn_004322e5(S5 *p1)
{
    int v0;
    int v1;
    int v2;
    int v3;
    int v4;
    int v5;
    int v6;
    int v7;
    int v8;
    int v9;
    int v10;

L004322e5:
    v0 = p1->fb90;
    v1 = (unsigned int)(!((S1 *)((int *)p1->fb80)[v0])->f14 & 1) < 1;
    if (v1 == p1->f9f8) {
        goto L00432380;
    }
L00432328:
    v2 = v1;
    p1->f9f8 = v2;
    ((int (*)(int, int))p1->f99c->f4)((int)p1 + 0x98c, (int)p1->f9a4 + 0x30);
    v3 = (int)p1 + 0x98c;
    fn_00484c2b(p1->f9a4->f1c, v3, 0);
L00432380:
    v4 = p1->fb90;
    v1 = (unsigned int)((((S2 *)((int *)p1->fb80)[v4])->f14 == (((S3 *)((int *)p1->fb80)[v4])->f8 - 1)) & 1) < 1;
    if (v1 == p1->fa68) {
        goto L00432429;
    }
L004323d1:
    v5 = v1;
    p1->fa68 = v5;
    ((int (*)(int, int))p1->fa0c->f4)((int)p1 + 0x9fc, (int)p1->fa14 + 0x30);
    v6 = (int)p1 + 0x9fc;
    fn_00484c2b(p1->fa14->f1c, v6, 0);
L00432429:
    v7 = p1->fb90;
    v8 = ((S4 *)((int *)p1->fb80)[v7])->f14;
    if (v8 == p1->fa90) {
        goto L004324c4;
    }
L00432458:
    v9 = v8;
    if (v9 < 0) {
        goto L004324c4;
    }
L00432464:
    if (v9 >= p1->fa94) {
        goto L004324c4;
    }
L00432472:
    p1->fa90 = v9;
    ((int (*)(int, int))p1->fa7c->f4)((int)p1 + 0xa6c, (int)p1->fa84 + 0x30);
    v10 = (int)p1 + 0xa6c;
    fn_00484c2b(p1->fa84->f1c, v10, 0);
L004324c4:
    return;
}
