// 0x00439c53 MATCH flags=-3 -r- -O1 -Ov size=32
// Written from decompiler output by reddington-x86gate rounds --drafts. Names are guesses from addresses.
#pragma pack(1)
struct S_00439c53_param_1 {
    char pad0[36];
    short f24;
    int f26;
};
#pragma pack()

extern int * g_004a4330;

int fn_00439c53(int param_1)
{
  ((S_00439c53_param_1*)param_1)->f24 = 0;
  ((S_00439c53_param_1*)param_1)->f26 = 0;
  (*g_004a4330)++;
  return param_1;
}
