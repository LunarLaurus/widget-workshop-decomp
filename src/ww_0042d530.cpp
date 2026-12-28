// 0x0042d530 MATCH flags=-3 -r- -O1 -Ov size=64
// Written from decompiler output by reddington-x86gate rounds --drafts. Names are guesses from addresses.
#pragma pack(1)
struct S_0042d530_param_1 {
    char pad0[18];
    short f12;
    char f14;
};
#pragma pack()

extern int fn_00413e78(char *);
extern char * fn_00414102(int, int, int *, char *);
extern void fn_004140d2(void);

char * fn_0042d530(int param_1, int * param_2)
{
  char *pcVar1;

  fn_00413e78((char *)(param_1 + 0x15));
  pcVar1 = fn_00414102(0x6c7a7550,(int)((S_0042d530_param_1*)param_1)->f12,param_2,0);
  fn_004140d2();
  ((S_0042d530_param_1*)param_1)->f14 = 1;
  return pcVar1;
}
