// 0x00413347 MATCH flags=-3 -r- -O1 -Ov size=46
// Written from decompiler output by reddington-x86gate rounds --drafts. Names are guesses from addresses.
struct S_00413347_iVar1;
struct S_00413347_param_1;
#pragma pack(1)
struct S_00413347_iVar1 {
    char pad0[8];
    S_00413347_iVar1 *f8;
};
#pragma pack()

#pragma pack(1)
struct S_00413347_param_1 {
    char pad0[40];
    S_00413347_iVar1 *f28;
};
#pragma pack()

extern void fn_00413784(S_00413347_iVar1 *);

void fn_00413347(S_00413347_param_1 *param_1)
{
  S_00413347_iVar1 *iVar1;

  for (iVar1 = param_1->f28; iVar1 != 0; iVar1 = iVar1->f8) {
    fn_00413784(iVar1);
  }
}
