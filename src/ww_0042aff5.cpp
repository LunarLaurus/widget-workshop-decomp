// OPEN: not yet the target's code. DISTANCE order=12 size=25 slots=6 regs_local=0 regs_eval=0 bytes=31
// 0x0042aff5 OPEN flags=-3 -r- -O1 -Ov size=44
// Written from decompiler output by reddington-x86gate rounds --drafts. Names are guesses from addresses.
struct S_0042aff5_param_2;
extern "C" void * __stdcall GetStockObject(int);
#pragma pack(1)
struct S_0042aff5_param_2 {
    char pad0[40];
    char * f28;
};
#pragma pack()

extern int fn_00472d27(int, S_0042aff5_param_2 *);
extern char * fn_004732ae(unsigned int, void *, void *, void *);

void fn_0042aff5(int param_1, S_0042aff5_param_2 *param_2)
{
  void * pHVar1;
  char * pCVar2;
  void * pHVar3;

  fn_00472d27(param_1,param_2);
  pHVar3 = 0;
  pHVar1 = GetStockObject(5);
  pCVar2 = fn_004732ae(0,0,pHVar1,pHVar3);
  param_2->f28 = pCVar2;
}
