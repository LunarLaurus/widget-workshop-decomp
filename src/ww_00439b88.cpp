// OPEN: not yet the target's code. DISTANCE order=19 size=23 slots=20 regs_local=0 regs_eval=6 bytes=158
// 0x00439b88 OPEN flags=-3 -r- -O1 -Ov size=203
// Written from decompiler output by reddington-x86gate rounds --drafts. Names are guesses from addresses.
extern "C" void * __stdcall LoadCursorA(int, char *);
#pragma pack(1)
struct S_00439b88_param_1 {
    char pad0[38];
    int f26;
};
#pragma pack()

extern int fn_00410600(void);
extern int g_00490170;

void fn_00439b88(int * param_1)
{
  int iVar1;
  void * pHVar2;
  int *local_14;
  int *local_10;
  int local_c;
  int local_8;

  ((S_00439b88_param_1*)param_1)->f26 = 1;
  iVar1 = fn_00410600();
  if (iVar1 == 0) {
    local_8 = 0;
    local_10 = param_1;
    do {
      local_10++;
      if (*local_10 == 0) {
        pHVar2 = LoadCursorA(g_00490170,(char *)(unsigned int)(unsigned short)((short)local_8 + 5000));
        *local_10 = (int)pHVar2;
      }
      local_8++;
    } while (local_8 < 7);
  }
  else {
    local_c = 0;
    local_14 = param_1;
    do {
      local_14++;
      pHVar2 = LoadCursorA(g_00490170,(char *)(unsigned int)(unsigned short)((short)local_c + 0x138f));
      *local_14 = (int)pHVar2;
      if (*local_14 == 0) {
        pHVar2 = LoadCursorA(g_00490170,(char *)(unsigned int)(unsigned short)((short)local_c + 5000));
        *local_14 = (int)pHVar2;
      }
      local_c++;
    } while (local_c < 7);
  }
  pHVar2 = LoadCursorA(0,(char *)0x7f02);
  param_1[8] = (int)pHVar2;
}
