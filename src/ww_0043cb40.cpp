// OPEN: not yet the target's code. DISTANCE order=4 size=8 slots=2 regs_local=0 regs_eval=1 bytes=47
// 0x0043cb40 OPEN flags=-3 -r- -O1 -Ov size=66
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
#pragma pack(1)
struct S_0043cb40_param_1 {
    char pad0[2];
    short f2;
    char pad4[4];
    char f8;
};
#pragma pack()

extern int * g_004a4330;

int * fn_0043cb40(int * param_1, int * param_2, int param_3)
{
  ((S_0043cb40_param_1*)param_1)->f2 = 0;
  *(short *)param_1 = 0;
  *param_1 = *param_2;
  param_1[1] = param_3;
  ((S_0043cb40_param_1*)param_1)->f8 = 1;
  (*g_004a4330)++;
  return param_1;
}
