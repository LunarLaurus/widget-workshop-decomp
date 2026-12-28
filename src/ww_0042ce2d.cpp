// OPEN: not yet the target's code. DISTANCE order=3 size=2 slots=0 regs_local=0 regs_eval=0 bytes=18
// 0x0042ce2d OPEN flags=-3 -r- -O1 -Ov size=66
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
extern "C" int __stdcall ReleaseCapture(void);
#pragma pack(1)
struct S_0042ce2d_DAT_004a2944 { char pad0[4928]; int f1340; };
#pragma pack()
extern void fn_00472da0(void *, void *, int);
extern void fn_00482850(void *);
extern int *g_004a4330;
extern int g_004a2944;

void fn_0042ce2d(int *param_1, char param_2)
{
    (*g_004a4330)--;
    if (param_1 == 0) {
        return;
    }
    ((S_0042ce2d_DAT_004a2944 *)g_004a2944)->f1340 = 1;
    ReleaseCapture();
    fn_00472da0(0, param_1, 2);
    if ((1 & param_2) != 0) {
        fn_00482850(param_1);
    }
}
