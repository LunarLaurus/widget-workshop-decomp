// OPEN: not yet the target's code. DISTANCE order=16 size=46 slots=11 regs_local=0 regs_eval=0 bytes=29
// 0x004343f2 OPEN flags=-3 -r- -O1 -Ov size=95
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
struct V_004343f2_DAT_004a2848 { virtual int v0(); virtual int v1(int, int, int); };
extern void fn_004725c3(void *);
extern int g_004a2848;

void fn_004343f2(int *param_1, unsigned short param_2, int param_3, int param_4)
{
    if (g_004a2848 != 0) {
        ((V_004343f2_DAT_004a2848 *)g_004a2848)->v1(param_4, 0, 0);
    }
    fn_004725c3(param_1);
}
