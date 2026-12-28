// 0x00415425 MATCH flags=-3 -r- -O1 -Ov size=76
// Written from decompiler output by reddington-x86gate rounds --drafts. Names are guesses from addresses.
extern void fn_00482850(void *);
extern int *g_004a4330;

void fn_00415425(int *param_1, unsigned char param_2)
{
    int v0;

    *g_004a4330 -= 1;
    if (param_1 != 0) {
        if (param_1[1] != 0) {
            v0 = *param_1;
            fn_00482850((int *)v0);
            *param_1 = 0;
            param_1[1] = 0;
        }
        if ((param_2 & 1) != 0) {
            fn_00482850(param_1);
        }
    }
}
