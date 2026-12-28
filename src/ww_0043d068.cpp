// OPEN: not yet the target's code. DISTANCE order=14 size=23 slots=8 regs_local=0 regs_eval=0 bytes=38
// 0x0043d068 OPEN flags=-3 -r- -O1 -Ov size=65
// Written from decompiler output by reddington-x86gate rounds --drafts. Names are guesses from addresses.
#pragma pack(1)
struct S_0043d068_param_1 {
    char pad0[2];
    short f2;
};
#pragma pack()

#pragma pack(1)
struct S_0043d068_param_2 {
    char pad0[1];
    short f1;
};
#pragma pack()


int fn_0043d068(int * param_1, int * param_2)
{
  param_1[1] = *param_2;
  ((S_0043d068_param_1*)param_1)->f2 = ((S_0043d068_param_2*)param_2)->f1;
  *param_1 = 0;
  return 6;
}
