// 0x00411f4c MATCH flags=-3 -r- -O1 -Ov size=31
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
#pragma pack(1)
struct S_00411f4c_param_1 {
    char pad0[2];
    int f2;
};
#pragma pack()

extern int * g_004a4330;

short * fn_00411f4c(short * param_1)
{
  *param_1 = 0;
  ((S_00411f4c_param_1*)param_1)->f2 = 0;
  (*g_004a4330)++;
  return param_1;
}
