// OPEN: not yet the target's code. DISTANCE order=336 size=917 slots=173 regs_local=0 regs_eval=0 bytes=127
// 0x0043f9d4 OPEN flags=-3 -r- -O1 -Ov size=160
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
extern int g_004935b4;
int fn_0041011b(int, int, int);
S2 *__stdcall fn_0047260b(int);
int __stdcall fn_00484b47(int, int, int, int);
int __stdcall fn_00480ec4(int, int, int, int);
int __stdcall fn_00484ceb(int, int);

int fn_0043f9d4(S1 *p1)
{
    unsigned short v0;
    int v1;
    S2 *v2;

    v0 = (short)fn_0041011b((int)&g_004935b4, 0, 0);
    if ((unsigned short)v0 <= 4) {
        v1 = v0 + 0x65;
        v2 = fn_0047260b(fn_00484ceb(p1->f1c, v1));
        fn_00484b47(v2->f1c, 0xf1, 1, 0);
    }
    fn_00480ec4(p1->f1c, 0x111, 0xfd, 0);
    return 0;
}
