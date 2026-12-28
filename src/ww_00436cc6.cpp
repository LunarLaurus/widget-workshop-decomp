// OPEN: not yet the target's code. DISTANCE order=5 size=3 slots=1 regs_local=0 regs_eval=0 bytes=99
// 0x00436cc6 OPEN flags=-3 -r- -O1 -Ov size=270
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
struct S1 { int unk0; int unk4; int unk8; int fc; int unk10; int f14; int f18; unsigned short f1c; unsigned short f1e; int f20; int unk24; int unk28; int unk2c; int f30; int f34; int unk38[257]; int f43c; int unk440; int unk444; int f448; };
extern int g_004a2948;
extern int g_004a294e;
int fn_00436c3d(S1 *);
int fn_00438b60(void);
int fn_00438bb2(int);
int fn_00438c96(int, int, int);
int fn_00478413(int, int);
int fn_00478472(int);
int fn_0047bb70(int, int, int);
int __stdcall fn_00484de1(int);
int fn_00484ee3(int);

void fn_00436cc6(S1 *p1, int p2, int p3)
{
    int v0;

    p1->f448 = 0;
    v0 = fn_00438b60();
    if (v0 == 0) {
        fn_00436c3d(p1);
        return;
    }
    fn_00478413((int)p1 + 0x438, v0);
    fn_00438bb2((int)p1 + 0x10);
    p1->f1c = 1;
    p1->f1e = 8;
    p1->f20 = 0;
    p1->f30 = 0;
    p1->f34 = 0;
    p1->f14 = p2;
    p1->f18 = p3 * p1->f18;
    fn_0047bb70((int)p1 + 0x38, (int)&g_004a294e, 0x400);
    g_004a2948 = fn_00438c96(p1->f43c, (int)p1 + 0x10, (int)p1 + 8);
    if (g_004a2948 == 0) {
        fn_00484de1(fn_00478472((int)p1 + 0x438));
        fn_00436c3d(p1);
        return;
    }
    p1->fc = fn_00484ee3(p1->f43c);
}
