// OPEN: not yet the target's code. DISTANCE order=41 size=70 slots=74 regs_local=0 regs_eval=0 bytes=343
// 0x0041df70 OPEN flags=-3 -r- -O1 -Ov size=444
// Written from decompiler output by reddington-x86gate rounds --drafts. Names are guesses from addresses.
struct S_0041df70_param_1;
#pragma pack(1)
struct S_0041df70_param_1 {
    char pad0[14];
    int fe;
    unsigned short f12;
    short f14;
    short f16;
};
#pragma pack()

extern char fn_0043d0b3(int *);
extern short fn_0043d014(int);
extern int fn_0043d020(int);

char fn_0041df70(S_0041df70_param_1 *param_1, short * param_2, unsigned short * param_3)
{
  unsigned short local_6;
  unsigned short local_8;
  int local_c;
  char local_15;
  short sVar7;
  int iVar6;
  short *psVar5;
  short sVar4;
  short sVar3;
  short sVar2;
  char bVar1;

  local_15 = '\0';
  local_6 = 0xffff;
  sVar2 = *param_2 - param_1->f14;
  sVar3 = param_2[1] - param_1->f16;
  for (local_8 = 0; local_8 < param_1->f12; local_8 = local_8 + 1) {
    bVar1 = fn_0043d0b3((int *)((unsigned int)local_8 * 10 + param_1->fe));
    if (!bVar1) {
      sVar4 = fn_0043d014((unsigned int)local_8 * 10 + param_1->fe);
      if (sVar4 == 1) {
        if (local_15 == '\0') {
          local_6 = local_8;
          psVar5 = (short *)fn_0043d020((unsigned int)local_8 * 10 + param_1->fe);
          sVar4 = sVar2 - *psVar5;
          sVar7 = sVar3 - psVar5[1];
          local_15 = '\x01';
          local_c = (int)sVar7 * (int)sVar7 + (int)sVar4 * (int)sVar4;
        }
        else {
          psVar5 = (short *)fn_0043d020((unsigned int)local_8 * 10 + param_1->fe);
          sVar4 = sVar2 - *psVar5;
          sVar7 = sVar3 - psVar5[1];
          iVar6 = (int)sVar7 * (int)sVar7 + (int)sVar4 * (int)sVar4;
          if (iVar6 < local_c) {
            local_6 = local_8;
            local_c = iVar6;
          }
        }
      }
    }
  }
  *param_3 = local_6;
  return local_15;
}
