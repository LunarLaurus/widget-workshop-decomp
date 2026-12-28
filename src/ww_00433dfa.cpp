// OPEN: not yet the target's code. DISTANCE order=14 size=23 slots=6 regs_local=0 regs_eval=1 bytes=38
// 0x00433dfa OPEN flags=-3 -r- -O1 -Ov size=52
// Written from decompiler output by reddington-x86gate rounds --drafts. Names are guesses from addresses.
struct S_00433dfa_param_2;
extern "C" void * __stdcall GetStockObject(int);
#pragma pack(1)
struct S_00433dfa_param_2 {
    char pad0[40];
    char * f28;
};
#pragma pack()

extern int fn_0046d39c(int, S_00433dfa_param_2 *);
extern char * fn_004732ae(unsigned int, void *, void *, void *);

int fn_00433dfa(int param_1, S_00433dfa_param_2 *param_2)
{
  int uVar1;
  void * pHVar2;
  char * pCVar3;
  void * pHVar4;

  uVar1 = fn_0046d39c(param_1,param_2);
  pHVar4 = 0;
  pHVar2 = GetStockObject(5);
  pCVar3 = fn_004732ae(8,0,pHVar2,pHVar4);
  param_2->f28 = pCVar3;
  return uVar1;
}
