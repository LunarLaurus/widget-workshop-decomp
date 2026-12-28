// OPEN: not yet the target's code. DISTANCE order=62 size=9 slots=26 regs_local=0 regs_eval=4 bytes=178
// 0x00410ea3 OPEN flags=-3 -r- -O1 -Ov size=240
// Drafted by tooling. Names are guesses from addresses or come from the class type records.
extern int fn_00439e3d(...);
extern int g_00410f7f;
extern int g_00410f8b;
extern int g_00410f8f;
extern int g_004a2670;
extern int g_004a2674;
extern int g_004a2676;
extern int g_004a267a;
extern int g_004a2680;

void __cdecl fn_00410ea3(double param_1, double param_2, unsigned int *param_3)
{
    int uVar1;
    unsigned int uVar2;
    double fVar3;
    unsigned int local_8;

    local_8 = g_004a2670;
    *(int *)((int)param_3 + 6) = g_004a2676;
    fVar3 = g_00410f7f * (double)param_1 * (double)g_004a2674;
    if ((double)g_00410f8b < fVar3) {
        fVar3 = (double)(g_00410f8f * (float)fVar3);
        local_8 = g_004a267a;
        *(int *)((int)param_3 + 6) = g_004a2680;
    }
    if (fVar3 <= (double)g_00410f8b) {
        uVar1 = fn_00439e3d(fVar3);
        *(short *)((int)param_3 + 1) = (short)uVar1;
        if ((unsigned short)param_3[1] < 10) {
            *(short *)((int)param_3 + 1) = 10;
        }
    } else {
        *(short *)((int)param_3 + 1) = 0xffff;
    }
    uVar2 = fn_00439e3d((double)(unsigned short)param_3[1] * param_2);
    *param_3 = uVar2;
    if (local_8 < *param_3) {
        *param_3 = local_8;
    }
}
