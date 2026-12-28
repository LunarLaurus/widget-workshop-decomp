// 0x00428971 MATCH flags=-3 -r- -O1 -Ov size=38
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
struct S_00428971_param_1;
#pragma pack(1)
struct S_00428971_param_1 {
    char pad0[12];
    int * fc;
    short f10;
};
#pragma pack()

extern void fn_0043ad31(void *, void *, short);
extern int g_004a2944;

void fn_00428971(S_00428971_param_1 *param_1)
{
  fn_0043ad31(param_1->fc,(int *)(g_004a2944 + 0x135c),param_1->f10);
}
