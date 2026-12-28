// OPEN: not yet the target's code. DISTANCE order=47 size=38 slots=49 regs_local=1 regs_eval=1 bytes=242
// 0x0042cef8 OPEN flags=-3 -r- -O1 -Ov size=294
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
struct S_0042cef8_param_1;
extern "C" void * __stdcall GetDlgItem(void *, int);
extern "C" int __stdcall SendMessageA(void *, int, void *, long);
extern "C" int __stdcall EnableWindow(void *, void *);
#pragma pack(1)
struct S_0042cef8_param_1 {
    char pad0[28];
    void * f1c;
    char pad20[38];
    int f46;
};
#pragma pack()

extern int * fn_0047260b(unsigned int);
extern char * fn_0042d82d(void *);
extern int fn_00414781(int, int, char *);
extern void fn_0042ced8(char *);
extern void fn_00482850(void *);
extern int g_00493af4;

int fn_0042cef8(S_0042cef8_param_1 *param_1)
{
  void * pHVar1;
  int iVar2;
  int *puVar3;
  char *pcVar4;
  char local_124 [2];
  char local_122 [258];
  unsigned short *local_20;
  int *local_1c;
  int local_18;
  unsigned short *local_14;
  char local_d;
  unsigned int local_c;
  int *local_8;
  
  pHVar1 = GetDlgItem(param_1->f1c,0x6b);
  local_8 = fn_0047260b((unsigned int)pHVar1);
  local_d = '\x01';
  local_14 = (unsigned short *)fn_0042d82d(&local_c);
  local_20 = local_14;
  for (local_18 = 1; local_20 = local_20 + 1, local_18 <= param_1->f46;
      local_18 = local_18 + 1) {
    puVar3 = &g_00493af4;
    pcVar4 = local_124;
    for (iVar2 = 0x40; iVar2 != 0; iVar2 = iVar2 - 1) {
      *(int *)pcVar4 = *puVar3;
      puVar3++;
      pcVar4 = pcVar4 + 4;
    }
    *(short *)pcVar4 = *(short *)puVar3;
    fn_00414781(0x6c7a7550,local_18,local_122);
    fn_0042ced8(local_124);
    if ((unsigned short)((*local_20 >> 8) + (unsigned short)(unsigned char)*local_20 * 0x100) != 0) {
      local_d = '\0';
      local_124[0] = '+';
    }
    SendMessageA((void *)local_8[7],0x180,0,(long)local_124);
  }
  SendMessageA((void *)local_8[7],0x186,0,0);
  if (local_d != '\0') {
    pHVar1 = GetDlgItem(param_1->f1c,0x69);
    local_1c = fn_0047260b((unsigned int)pHVar1);
    EnableWindow((void *)local_1c[7],0);
  }
  fn_00482850((int *)local_14);
  return 0;
}
