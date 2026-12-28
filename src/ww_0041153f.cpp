// OPEN: not yet the target's code. DISTANCE order=2 size=0 slots=0 regs_local=0 regs_eval=0 bytes=1
// 0x0041153f OPEN flags=-3 -r- -O1 -Ov size=31
// Written from decompiler output by reddington-x86gate rounds --drafts. Names are guesses from addresses.
#pragma pack(1)
struct S_0041153f_param_1 {
    char pad0[1];
    int f1;
};
#pragma pack()

extern int * g_004a4330;

short * fn_0041153f(short * param_1)
{
  *param_1 = 0;
  ((S_0041153f_param_1*)param_1)->f1 = 0;
  (*g_004a4330)++;
  return param_1;
}
