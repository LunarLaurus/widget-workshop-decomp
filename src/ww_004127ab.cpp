// OPEN: not yet the target's code. DISTANCE order=28 size=13 slots=19 regs_local=0 regs_eval=0 bytes=99
// 0x004127ab OPEN flags=-3 -r- -O1 -Ov size=141
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
struct S_004127ab_param_1;
#pragma pack(1)
struct S_004127ab_param_1 { char pad0[4]; int f4; };
#pragma pack()
extern int *fn_004363b2(int, int);
extern void fn_004361cc(int, void *);

int fn_004127ab(S_004127ab_param_1 *param_1, int param_2, int param_3, int param_4)
{
    int v0;
    int *piVar2;
    int *piVar1;

    if (v0 || (piVar1 = fn_004363b2((int)((piVar1 = fn_004363b2(param_1->f4 + 0x174, param_2)) + 9), param_4), v0) || (piVar2 = fn_004363b2((int)(piVar1 + 9), param_3), piVar2 == 0)) {
        return 0;
    }
    fn_004361cc((int)(piVar1 + 9), piVar2);
    return 1;
}
