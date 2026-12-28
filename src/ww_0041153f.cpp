// 0x0041153f MATCH flags=-3 -r- -O1 -Ov size=31
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
#pragma pack(1)
struct S_0041153f_param_1 {
    char pad0[2];
    int f2;
};
#pragma pack()

extern int * g_004a4330;

short * fn_0041153f(short * param_1)
{
  *param_1 = 0;
  ((S_0041153f_param_1*)param_1)->f2 = 0;
  (*g_004a4330)++;
  return param_1;
}
