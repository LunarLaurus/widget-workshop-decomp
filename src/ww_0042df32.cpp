// 0x0042df32 MATCH flags=-3 -r- -O1 -Ov size=122
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int unk4; int unk8; int unkc; S3 *f10; int f14; S2 *f18; int f1c; };
struct S2 { S4 *f0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int unk20[296]; int f4c0; };
struct S3 { int unk0; int f4; };
struct S4 { int unk0[28]; int f70; };
int fn_00484af3(void);
int __stdcall fn_00484c2b(int, S1 *, int);

void fn_0042df32(S1 *p1, int p2)
{
    S1 *v0;

L0042df32:
    fn_00484af3();
    p1->f18->f4c0 = 0;
    p1->f1c = 0;
    ((int (*)(S1 *, int))p1->f10->f4)(p1, (int)p1->f18 + 0x30);
    v0 = p1;
    fn_00484c2b(p1->f18->f1c, v0, 0);
    if (!p2) {
        goto L0042dfa9;
    }
L0042df89:
    ((int (*)(S2 *, int, int))p1->f18->f0->f70)(p1->f18, p1->f14, p1->f1c);
L0042dfa9:
    return;
}
