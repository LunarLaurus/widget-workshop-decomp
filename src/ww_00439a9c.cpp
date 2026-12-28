// 0x00439a9c MATCH flags=-3 -r- -O1 -Ov size=22
// Written from decompiler output by reddington-x86gate rounds --drafts. Names are guesses from addresses.
struct S_00439a9c_param_1;
#pragma pack(1)
struct S_00439a9c_param_1 {
    char pad0[4];
    int f4;
};
#pragma pack()

extern void fn_004346f3(int, S_00439a9c_param_1 *);

void fn_00439a9c(S_00439a9c_param_1 *param_1)
{
  fn_004346f3(param_1->f4,param_1);
}
