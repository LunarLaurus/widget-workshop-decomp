// 0x0042f3a7 MATCH flags=-3 -r- -O1 -Ov size=59
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; int f1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int f34; };
int __stdcall fn_00484a33(S1 *, int);

void fn_0042f3a7(S1 *p1, int p2, int p3, int p4)
{
    int v0;
    int v1;

L0042f3a7:
    v0 = p3;
    v1 = p2;
    p1->f18 = v1;
    fn_00484a33(p1, v0);
    p1->f1c = p4;
    p1->f34 = 0;
    return;
}
