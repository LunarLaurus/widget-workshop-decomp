// 0x0043d037 MATCH flags=-3 -r- -O1 -Ov size=49
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
#pragma pack(1)
struct S_0043d037_param_1 {
    char pad0[4];
    short f4;
    short f6;
    short f8;
};
#pragma pack()

extern int * g_004a4330;

int * fn_0043d037(int * param_1)
{
  ((S_0043d037_param_1*)param_1)->f6 = 0;
  ((S_0043d037_param_1*)param_1)->f4 = 0;
  *param_1 = 0;
  ((S_0043d037_param_1*)param_1)->f8 = 0;
  (*g_004a4330)++;
  return param_1;
}
