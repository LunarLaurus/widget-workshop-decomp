// OPEN: not yet the target's code. DISTANCE order=6 size=6 slots=14 regs_local=0 regs_eval=1 bytes=60
// 0x0042659d OPEN flags=-3 -r- -O1 -Ov size=140
// Written from decompiler output by reddington-x86gate rounds --drafts. Names are guesses from addresses.
#pragma pack(1)
struct S_0042659d_local_14 {
    char pad0[2];
    char f2;
    char pad3[6];
    char f9;
};
#pragma pack()

#pragma pack(1)
struct S_0042659d_local_18 {
    char pad0[2];
    char f2;
    char pad3[6];
    char f9;
};
#pragma pack()

extern int fn_004117ce(void *);
extern int fn_004118d0(int *);
extern int fn_004118e5(int);
extern int fn_0041e824(int);
extern int g_004909a8;

void fn_0042659d(int param_1)
{
  int *puVar1;
  int iVar2;
  int iVar3;
  int *local_18;
  int *local_14;

  for (local_14 = &g_004909a8; *local_14 != 0x656e6f44; local_14 = (int *)(&((S_0042659d_local_14*)local_14)->f9)) {
    ((S_0042659d_local_14*)local_14)->f2 = 0;
  }
  for (puVar1 = (int *)fn_004117ce((int *)(param_1 + 0x10));
      puVar1 != 0; puVar1 = (int *)fn_004118d0(puVar1)) {
    iVar2 = fn_004118e5((int)puVar1);
    for (local_18 = &g_004909a8; *local_18 != 0x656e6f44; local_18 = (int *)(&((S_0042659d_local_18*)local_18)->f9)) {
      iVar3 = fn_0041e824(iVar2);
      if (iVar3 == *local_18) {
        ((S_0042659d_local_18*)local_18)->f2 = 1;
      }
    }
  }
}
