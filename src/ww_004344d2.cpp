// OPEN: not yet the target's code. DISTANCE order=14 size=23 slots=5 regs_local=0 regs_eval=0 bytes=40
// 0x004344d2 OPEN flags=-3 -r- -O1 -Ov size=95
// Drafted by tooling. Names are guesses from addresses or come from the class type records.
struct V_004344d2_DAT_004a2848 { virtual int v0(); virtual int v1(int, int, int); };
extern void fn_004725c3(void *);
extern int g_004a2848;

int fn_004344d2(int *param_1, int param_2, int param_3, int param_4)
{
    int v3;
    int v2;
    int v1;
    int v0;

    if (g_004a2848 != 0) {
        ((V_004344d2_DAT_004a2848 *)g_004a2848)->v1(v1, 0, 1);
        v1 = v2 = v3 = param_4;
        v0 = v2 = v3 = param_4;
    }
    fn_004725c3(param_1);
}
