// OPEN: not yet the target's code. DISTANCE order=2 size=0 slots=8 regs_local=0 regs_eval=0 bytes=10
// 0x00435b2b OPEN flags=-3 -r- -O1 -Ov size=171
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
struct S2 { unsigned char f0; char unk1; short unk2; int unk4[64]; };
extern int g_004900e4;
extern int g_00495472;
extern int g_00495473;
extern int g_004a270c;
int fn_00410074(int, int, int);
int fn_004100e6(int, int, S2 *, int, int);
int fn_00415936(int, S2 *);
int __stdcall fn_0047260b(int);
int fn_0047de64(S2 *, int);
int __stdcall fn_00484b23(int);
int __stdcall fn_00484b47(int, int, int, int);
int __stdcall fn_00484c1f(int);

void fn_00435b2b(S1 *p1)
{
    S2 loc260;

    fn_004100e6((int)&g_004900e4, (int)&g_00495472, &loc260, 0x100, 0);
    if (fn_00484c1f(p1->f1c)) {
        fn_00484b47(p1->f1c, 0x112, 0xf120, 0);
    }
    fn_0047260b(fn_00484b23(p1->f1c));
    if (loc260.f0) {
        if (fn_0047de64(&loc260, 0) != 0) {
            goto L00435bbe;
        }
        fn_00415936(g_004a270c, &loc260);
    }
L00435bbe:
    fn_00410074((int)&g_004900e4, (int)&g_00495473, 0);
}
