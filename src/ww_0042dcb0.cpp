// OPEN: not yet the target's code. DISTANCE order=19 size=32 slots=4 regs_local=0 regs_eval=0 bytes=50
// 0x0042dcb0 OPEN flags=-3 -r- -O1 -Ov size=103
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
struct RECT { long left, top, right, bottom; };
extern void fn_00422f2f(int, void *, int, int, void *);

void fn_0042dcb0(int *param_1, int *param_2)
{
    int *v2;
    int *v0;

    if (param_1[0x1b] == 0) {
        v0 = 0x12 + param_1;
    } else if (param_1[7] != 0) {
        v2 = 0xd + param_1;
    }
    fn_00422f2f(*v2, param_2, *param_1, param_1[1], (RECT *)(v2 + 1));
}
