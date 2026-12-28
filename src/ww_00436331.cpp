// 0x00436331 MATCH flags=-3 -r- -O1 -Ov size=41
// Written from decompiler output by reddington-x86gate rounds --drafts. Names are guesses from addresses.
struct S_00436331_param_1;
#pragma pack(1)
struct S_00436331_param_1 {
    char pad0[4];
    int f4;
};
#pragma pack()

extern void fn_004362e0(S_00436331_param_1 *, int);
extern int fn_00435ee8(S_00436331_param_1 *, int, int, int);

void fn_00436331(S_00436331_param_1 *param_1, int param_2)
{
  fn_004362e0(param_1,param_2);
  fn_00435ee8(param_1,param_2,param_1->f4,0);
}
