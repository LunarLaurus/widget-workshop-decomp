// 0x00435fe4 MATCH flags=-3 -r- -O1 -Ov size=55
// Written from decompiler output by reddington-x86gate rounds --drafts. Names are guesses from addresses.
struct S_00435fe4_iVar1;
struct S_00435fe4_param_2;
#pragma pack(1)
struct S_00435fe4_iVar1 {
    char pad0[8];
    S_00435fe4_iVar1 *f8;
};
#pragma pack()

#pragma pack(1)
struct S_00435fe4_param_2 {
    char pad0[4];
    S_00435fe4_iVar1 *f4;
};
#pragma pack()

extern int fn_00435ee8(int, S_00435fe4_iVar1 *, int, int);

void fn_00435fe4(int param_1, S_00435fe4_param_2 *param_2)
{
  S_00435fe4_iVar1 *iVar1;

  for (iVar1 = param_2->f4; iVar1 != 0; iVar1 = iVar1->f8) {
    fn_00435ee8(param_1,iVar1,0,0);
  }
}
