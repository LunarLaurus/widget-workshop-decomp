// 0x0045bd57 MATCH flags=-3 -r- -O1 -Ov size=27
// Written from decompiler output by reddington-x86gate rounds --drafts. Names are guesses from addresses.
struct S_0045bd57_param_1;
#pragma pack(1)
struct S_0045bd57_param_1 {
    char pad0[322];
    int f142;
};
#pragma pack()

extern void fn_0041e50a(S_0045bd57_param_1 *);

void fn_0045bd57(S_0045bd57_param_1 *param_1)
{
  fn_0041e50a(param_1);
  param_1->f142 = 0xffffffff;
}
