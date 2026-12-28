// OPEN: not yet the target's code. DISTANCE order=114 size=232 slots=55 regs_local=0 regs_eval=0 bytes=88
// 0x004526cd OPEN flags=-3 -r- -O1 -Ov size=109
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
struct S1 { int unk0; int f4; int unk8; int fc; };
extern int g_004a32ce;
int fn_0041153f(S1 *, int, int, int, int, int, int);
int fn_00479b64(int, int);
int __stdcall fn_0041195a(int, int, int, int, int, int, int, int, int, int, int, int, int, int);

int fn_004526cd(S1 *p1, int p2, int p3, int p4, int p5, int p6, int p7)
{
    int v0;

    fn_0041153f(p1, p2, p3, p4, p5, p6, p7);
    v0 = p1->fc - p1->f4;
    return fn_00479b64((int)p1 + 0x88, fn_0041195a(v0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 0, (int)&g_004a32ce));
}
