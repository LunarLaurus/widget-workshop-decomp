// OPEN: not yet the target's code. DISTANCE order=7 size=3 slots=3 regs_local=0 regs_eval=0 bytes=21
// 0x0042afae OPEN flags=-3 -r- -O1 -Ov size=71
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
extern void fn_00436fd5(int *, char);
extern void fn_00472da0(void *, void *, short);
extern void fn_00482850(void *);
extern int *g_004a4330;

void fn_0042afae(int *param_1, unsigned char param_2)
{
    void *this_;

    if (param_1 == 0) {
        return;
    }
    (*g_004a4330)--;
    fn_00436fd5(param_1 + 0xc, 2);
    fn_00472da0(this_, param_1, 0);
    if ((1 & param_2) != 0) {
        fn_00482850(param_1);
    }
}
