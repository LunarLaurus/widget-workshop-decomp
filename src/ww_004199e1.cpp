// OPEN: not yet the target's code. DISTANCE order=22 size=17 slots=13 regs_local=0 regs_eval=0 bytes=88
// 0x004199e1 OPEN flags=-3 -r- -O1 -Ov size=120
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
#pragma pack(1)
struct S_004199e1_param_2 {
    char pad0[4];
    int f4;
};
#pragma pack()

extern int fn_0047bcd0(void *);
extern int fn_0047f514(char, void *, void *);
extern int g_00491728;

char fn_004199e1(char * param_1, double * param_2)
{
  int local_8;
  char bVar2;
  int iVar1;
  
  if (*param_1 == '\0') {
    *(int *)param_2 = 0;
    ((S_004199e1_param_2*)param_2)->f4 = 0;
    bVar2 = 1;
  }
  else {
    iVar1 = fn_0047bcd0(param_1);
    if ((iVar1 == 1) && (*param_1 == '-')) {
      *(int *)param_2 = 0;
      ((S_004199e1_param_2*)param_2)->f4 = 0;
      bVar2 = 1;
    }
    else {
      iVar1 = fn_0047f514((char)param_1,&g_00491728,&local_8);
      bVar2 = iVar1 == 1;
      *param_2 = (double)local_8;
    }
  }
  return bVar2;
}
