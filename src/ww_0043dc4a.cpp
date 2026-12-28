// OPEN: not yet the target's code. DISTANCE order=56 size=52 slots=22 regs_local=0 regs_eval=1 bytes=131
// 0x0043dc4a OPEN flags=-3 -r- -O1 -Ov size=266
// Written from decompiler output by reddington-x86gate rounds --drafts. Names are guesses from addresses.
#pragma pack(1)
struct S_0043dc4a_param_1 {
    char pad0[5];
    int f5;
};
#pragma pack()

extern int fn_00422a68(int, unsigned short);
extern int fn_00436e58(void *, int, int);
extern void fn_00411a0f(int *, void *);
extern int fn_00422d32(int, unsigned short, int, void *, int, void *);
extern void fn_00425316(void *);
extern int g_00493ddc;
extern void * g_004a2848;

void fn_0043dc4a(short * param_1)
{
  unsigned short uVar1;
  short *psVar2;
  int iVar3;
  int *puVar4;
  short *psVar5;
  int *piVar6;
  int local_24 [8];

  if (*param_1 != 0) {
    uVar1 = 1;
    if (g_00493ddc == '\0') {
      uVar1 = 2;
    }
    psVar2 = (short *)fn_00422a68(((S_0043dc4a_param_1*)param_1)->f5,uVar1);
    iVar3 = (int)(short)(psVar2[3] - psVar2[1]);
    psVar5 = param_1 + 9;
    fn_00436e58((int *)psVar5,iVar3,(int)(short)(psVar2[2] - *psVar2));
    piVar6 = (int *)(param_1 + 9);
    puVar4 = (int *)fn_00422a68(((S_0043dc4a_param_1*)param_1)->f5,uVar1);
    fn_00411a0f(local_24 - 4,puVar4);
    fn_00422d32(((S_0043dc4a_param_1*)param_1)->f5,uVar1,0,psVar5,iVar3,piVar6);
  }
  fn_00425316(g_004a2848);
}
