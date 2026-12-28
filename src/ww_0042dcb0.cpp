// OPEN: not yet the target's code. DISTANCE order=17 size=16 slots=4 regs_local=0 regs_eval=0 bytes=33
// 0x0042dcb0 OPEN flags=-3 -r- -O1 -Ov size=103
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
struct RECT { long left, top, right, bottom; };
extern void fn_00422f2f(int, void *, int, int, void *);

int fn_0042dcb0(int *param_1, int *param_2)
{
    int *v1;
    int *v0;

    if (param_1[0x1b] == 0) {
        v1 = 0x12 + param_1;
    } else {
        v0 = param_1[7] == 0 ? param_1 + 8 : param_1 + 0xd;
    }
    fn_00422f2f(*v1, param_2, *param_1, param_1[1], (RECT *)(v1 + 1));
}
