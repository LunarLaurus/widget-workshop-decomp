// OPEN: not yet the target's code. DISTANCE order=2 size=3 slots=0 regs_local=0 regs_eval=0 bytes=8
// 0x00428971 OPEN flags=-3 -r- -O1 -Ov size=38
// Written from decompiler output by reddington-x86gate rounds --drafts. Names are guesses from addresses.
struct S_00428971_param_1;
#pragma pack(1)
struct S_00428971_param_1 {
    char pad0[16];
    short f10;
};
#pragma pack()

extern void fn_0043ad31(int *, void *, short);
extern int g_004a2944;

void fn_00428971(S_00428971_param_1 *param_1)
{
  fn_0043ad31(*(int **)(param_1 + 0xc),(int *)(g_004a2944 + 0x135c),param_1->f10);
}
