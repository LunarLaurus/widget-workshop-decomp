// OPEN: not yet the target's code. DISTANCE order=89 size=58 slots=64 regs_local=0 regs_eval=6 bytes=255
// 0x0045bb9b OPEN flags=-3 -r- -O1 -Ov size=342
// Drafted by tooling. Names are guesses from addresses or come from the class type records.
extern int __cdecl fn_0041195a(int, int, int, int, int);
extern int fn_00411a0f(...);
extern int fn_00411c6f(...);
extern int fn_00422d32(...);
extern int fn_0045b9ec(...);
extern unsigned short g_00493dde;
extern void* g_004a33cc;

void __cdecl fn_0045bb9b(int param_1, int *param_2, int *param_3)
{
    char bVar1;
    int uVar2;
    int uVar3;
    int *puVar4;
    int local_34[2];
    short local_2c[4];
    short local_24;
    short local_22;
    short local_20;
    short local_1e;
    int *local_1c;
    short *local_18;
    int local_14;
    int local_10;
    int local_c;
    int local_8;

    fn_0041195a((int)((short *)&local_c), 0, 0, 0, 0);
    local_18 = (short *)(param_1 + 0x14);
    local_1c = (int *)(param_1 + 0x18);
    fn_00411a0f((int *)&local_24, local_1c);
    fn_0041195a((int)(&local_24), local_22 + local_18[1], local_24 + *local_18, local_1e + local_18[1], local_20 + *local_18);
    fn_00411a0f((int *)local_2c, (int *)&local_24);
    puVar4 = &local_14;
    fn_00411c6f(puVar4, param_3, local_2c);
    local_c = local_14;
    uVar2 = local_c;
    local_8 = local_10;
    uVar3 = local_8;
    bVar1 = 1;
    *(unsigned short *)((char *)&local_8 + 2) = (short)((unsigned int)local_10 >> 0x10);
    *(unsigned short *)((char *)&local_c + 2) = (short)((unsigned int)local_14 >> 0x10);
    if ((0 < ((int)*(unsigned short *)((char *)&local_8 + 2) - (int)*(unsigned short *)((char *)&local_c + 2))) && (*(unsigned short *)((char *)&local_8 + 0) = (short)local_10, *(unsigned short *)((char *)&local_c + 0) = (short)local_14, 0 < ((int)(short)local_8 - (int)(short)local_c))) {
        bVar1 = 0;
    }
    if (!bVar1) {
        local_c = uVar2;
        local_8 = uVar3;
        fn_00411a0f(local_34 + -4, param_3);
        fn_00422d32(g_004a33cc, 1, *(int *)(param_1 + 0x14), puVar4, param_3, param_2);
        if ((g_00493dde == 0) && (-1 < *(int *)(param_1 + 0x142)) && (*(int *)(param_1 + 0x142) < 4)) {
            fn_0045b9ec(param_1, (int)param_2, param_3, *(int *)(param_1 + 0x14));
        }
    }
}
