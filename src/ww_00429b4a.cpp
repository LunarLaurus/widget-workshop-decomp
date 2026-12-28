// OPEN: not yet the target's code. DISTANCE order=16 size=4 slots=4 regs_local=0 regs_eval=0 bytes=88
// 0x00429b4a OPEN flags=-3 -r- -O1 -Ov size=121
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
extern "C" long __stdcall SendDlgItemMessageA(void *, int, int, int, short);
extern "C" int __stdcall EndDialog(void *, unsigned int);
extern int fn_00473f7a(void *, unsigned int, unsigned int);
extern int g_004a284c;

void fn_00429b4a(int *param_1, unsigned int param_2, unsigned int param_3)
{
    long LVar1;

    if (!((param_2 == 2) || ((param_2 - 6) < 2))) {
        goto L;
    }
    if ((LVar1 = SendDlgItemMessageA((void *)param_1[7], 0xd, 0xf0, 0, 0)) == 1) {
        if (param_2 == 6) {
            g_004a284c = 2;
        } else if (param_2 == 7) {
            g_004a284c = 1;
        }
    }
    EndDialog((void *)param_1[7], param_2);
L:
    fn_00473f7a(param_1, param_2, param_3);
}
