// OPEN: not yet the target's code. DISTANCE order=31 size=1 slots=58 regs_local=0 regs_eval=0 bytes=147
// 0x0043c30a OPEN flags=-3 -r- -O1 -Ov size=230
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
struct S_0043c30a_param_1;
#pragma pack(1)
struct S_0043c30a_param_1 {
    char pad0[17];
    char f11;
};
#pragma pack()

extern int * fn_0043beac(void *, S_0043c30a_param_1 *);
extern int fn_00411e03(short *, void *);
extern int fn_004117ce(int *);
extern int fn_004118d0(int *);
extern int fn_004118e5(int);
extern int fn_0043cef1(void *);
extern int fn_004113dc(void *);
extern char fn_0043ce2c(void *, void *, void *);

char fn_0043c30a(S_0043c30a_param_1 *param_1, short param_2, int * param_3)
{
  char bVar1;
  int uVar2;
  int *puVar3;
  short *psVar4;
  short local_28 [4];
  int local_20;
  char local_19;
  unsigned int local_18;
  unsigned int local_14;
  short *local_10;
  short *local_c;
  int *local_8;
  
  local_20 = 0;
  psVar4 = &param_2;
  fn_0043beac((int *)local_28,param_1);
  uVar2 = fn_00411e03(local_28,psVar4);
  if ((char)uVar2 == '\0') {
    local_19 = '\0';
  }
  else {
    local_19 = '\0';
    *param_3 = 0;
    for (local_8 = (int *)fn_004117ce((int *)(&param_1->f11));
        local_8 != 0; local_8 = (int *)fn_004118d0(local_8)) {
      local_c = (short *)fn_004118e5((int)local_8);
      puVar3 = (int *)fn_0043cef1(local_c);
      local_20 = fn_004113dc(puVar3);
      bVar1 = fn_0043ce2c(local_c,&param_2,&local_14);
      if (bVar1) {
        if (local_19 == '\0') {
          local_19 = '\x01';
          local_10 = local_c;
          local_18 = local_14;
        }
        else if (local_14 < local_18) {
          local_10 = local_c;
          local_18 = local_14;
        }
      }
    }
    *param_3 = (int)(local_10);
  }
  return local_19;
}
