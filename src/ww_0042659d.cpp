// OPEN: not yet the target's code. DISTANCE order=1 size=3 slots=1 regs_local=0 regs_eval=0 bytes=47
// 0x0042659d OPEN flags=-3 -r- -O1 -Ov size=140
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
#pragma pack(1)
struct S_0042659d_local_14 { char pad0[8]; char f8; char f9; };
#pragma pack()
#pragma pack(1)
struct S_0042659d_local_18 { char pad0[8]; char f8; char f9; };
#pragma pack()
extern int fn_004117ce(int *);
extern int fn_004118d0(int *);
extern int fn_004118e5(int);
extern int fn_0041e824(int);
extern int g_004909a8;

void fn_0042659d(int param_1)
{
    int iVar3;
    int *puVar1;
    int v0;
    int *local_14;
    int *local_18;

    for (local_14 = &g_004909a8; *local_14 != 0x656e6f44; local_14 = (int *)&((S_0042659d_local_14 *)local_14)->f9) {
        ((S_0042659d_local_14 *)local_14)->f8 = 0;
    }
    for (puVar1 = (int *)fn_004117ce((int *)(param_1 + 0x10)); puVar1 != 0; puVar1 = (int *)fn_004118d0(puVar1)) {
        v0 = fn_004118e5((int)puVar1);
        for (local_18 = &g_004909a8; *local_18 != 0x656e6f44; local_18 = (int *)&((S_0042659d_local_18 *)local_18)->f9) {
            if ((iVar3 = fn_0041e824(v0)) == *local_18) {
                ((S_0042659d_local_18 *)local_18)->f8 = 1;
            }
        }
    }
}
