// OPEN: not yet the target's code. DISTANCE order=5 size=17 slots=19 regs_local=0 regs_eval=0 bytes=69
// 0x00429bf2 OPEN flags=-3 -r- -O1 -Ov size=131
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
struct S1 { int unk0; int f4; int unk8[20]; };
extern int g_004937fc;
extern int g_004a2850;
extern int g_004a2d4e;
int fn_00437117(int, int);
int fn_00479a84(S1 *, int);
int fn_00479ad3(S1 *, int);
int fn_0047dacc(void);
int __stdcall fn_00484edd(int, int, int);
int __stdcall fn_00484f25(int);

int fn_00429bf2(int p1)
{
    unsigned short v0;
    int v1;
    int v2;
    S1 loc88;

    fn_0047dacc();
    v0 = 8;
    fn_00479a84(&loc88, p1);
    v1 = fn_00484edd(loc88.f4, g_004a2d4e, 0);
    fn_00484f25(loc88.f4);
    if (g_004a2850 == 0) {
        fn_00437117(p1 + 0x30, loc88.f4);
    }
    fn_00484edd(loc88.f4, v1, 0);
    fn_00479ad3(&loc88, 2);
    return v2;
}
