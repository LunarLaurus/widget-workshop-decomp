// OPEN: not yet the target's code. DISTANCE order=8 size=17 slots=12 regs_local=0 regs_eval=1 bytes=53
// 0x00410bb8 OPEN flags=-3 -r- -O1 -Ov size=96
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
struct S1 { int f0; int unk4; int unk8; int unkc; };
extern int g_00490354;
int __stdcall fn_0045f99f(int, int, int);
int fn_0046bfd4(S1 *);
int fn_0046c070(S1 *, int);
int fn_0047b794(S1 *, int);
int fn_0047dacc(void);

int fn_00410bb8(int p1, short p2)
{
    unsigned short v0;
    int v1;
    S1 loc16;

    fn_0047dacc();
    v0 = 8;
    fn_0046bfd4(&loc16);
    fn_0047b794(&loc16, (unsigned short)p2 + 0x1f40);
    v1 = fn_0045f99f(loc16.f0, 1, 0);
    fn_0046c070(&loc16, 2);
    return v1;
}
