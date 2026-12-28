// OPEN: not yet the target's code. DISTANCE order=50 size=57 slots=14 regs_local=0 regs_eval=1 bytes=219
// 0x00437528 OPEN flags=-3 -r- -O1 -Ov size=265
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { S2 *f0; int unk4; int unk8; int unkc; int unk10; int f14; int f18; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
extern short g_004a294c;
int fn_0043749e(int, int, int);
int __stdcall fn_00484e59(int, int, int, int, int, int, int, int, int, int, int, int, int);

void fn_00437528(S1 *p1, int p2, int p3, int p4, int p5, int p6)
{
    int v0;
    int v1;
    int v2;
    int v3;
    int v4;
    int v5;
    int v6;

    if (g_004a294c > 0) {
        v0 = p1->f18;
        v1 = p1->f14;
        fn_0043749e(((int (*)(S1 *))p1->f0->f20)(p1), (v1 + 3) & -4, (v0 ^ (v0 >> 0x1f)) - (v0 >> 0x1f));
        v2 = p1->f18;
        p1->f18 = (v2 ^ (v2 >> 0x1f)) - (v2 >> 0x1f);
    }
    v3 = p1->f18;
    fn_00484e59(p2, p3, p4, p5 - p3, p6 - p4, 0, 0, p1->f14, (v3 ^ (v3 >> 0x1f)) - (v3 >> 0x1f), ((int (*)(S1 *))p1->f0->f20)(p1), (int)p1 + 0x10, 0, 0xcc0020);
    if (g_004a294c > 0) {
        v4 = p1->f18;
        v5 = p1->f14;
        fn_0043749e(((int (*)(S1 *))p1->f0->f20)(p1), (v5 + 3) & -4, (v4 ^ (v4 >> 0x1f)) - (v4 >> 0x1f));
        v6 = p1->f18;
        p1->f18 = -((v6 ^ (v6 >> 0x1f)) - (v6 >> 0x1f));
    }
}
