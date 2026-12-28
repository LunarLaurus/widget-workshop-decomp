// OPEN: not yet the target's code. DISTANCE order=13 size=11 slots=7 regs_local=0 regs_eval=0 bytes=75
// 0x004199e1 OPEN flags=-3 -r- -O1 -Ov size=120
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
#pragma pack(1)
struct S_004199e1_param_2 { char pad0[4]; int f4; };
#pragma pack()
extern int fn_0047bcd0(void *);
extern int fn_0047f514(char, void *, void *);
extern int g_00491728;

void fn_004199e1(char *param_1, double *param_2)
{
    int local_8;
    int bVar2;
    int iVar1;

    if (*param_1 == '\0') {
L:
        ((S_004199e1_param_2 *)param_2)->f4 = 0;
        return;
    }
    iVar1 = fn_0047bcd0(param_1);
    if ((iVar1 == 1) && (*param_1 == '-')) {
        *(int *)param_2 = 0;
        goto L;
    }
    bVar2 = (int)fn_0047f514((char)param_1, &g_00491728, &local_8) == 1;
    *param_2 = (double)(char)local_8;
}
