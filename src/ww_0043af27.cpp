// OPEN: not yet the target's code. DISTANCE order=24 size=5 slots=6 regs_local=0 regs_eval=1 bytes=89
// 0x0043af27 OPEN flags=-3 -r- -O1 -Ov size=233
// Written from decompiler output by reddington-x86gate rounds --drafts. Names are guesses from addresses.
#pragma pack(1)
struct S_0043af27_param_1 {
    char pad0[2];
    unsigned short f2;
    char pad4[6];
    unsigned short fa;
    char padc[5];
    char f11;
};
#pragma pack()

extern void fn_0043b780(void *);
extern void fn_0041e14c(int, unsigned short);
extern char fn_004117ef(void *);
extern int fn_004117ce(int *);
extern int fn_004118e5(int);
extern void fn_0041172e(int *, int *);
extern void fn_004118af(void *, unsigned char);
extern void fn_0043ceb9(void *, unsigned char);
extern void fn_00411587(int *, unsigned char);
extern void fn_00482850(void *);
extern int * g_004a4330;

void fn_0043af27(int * param_1, unsigned char param_2)
{
  int *piVar3;
  int *piVar2;
  char bVar1;

  (*g_004a4330)--;
  if (param_1 != 0) {
    fn_0043b780(param_1);
    if (*param_1 != 0) {
      fn_0041e14c(*param_1,((S_0043af27_param_1*)param_1)->f2);
    }
    if (param_1[1] != 0) {
      fn_0041e14c(param_1[1],((S_0043af27_param_1*)param_1)->fa);
    }
    while( 1 ) {
      bVar1 = fn_004117ef(&((S_0043af27_param_1*)param_1)->f11);
      if (bVar1) break;
      piVar2 = (int *)fn_004117ce((int *)(&((S_0043af27_param_1*)param_1)->f11));
      piVar3 = (int *)fn_004118e5((int)piVar2);
      fn_0041172e((int *)(&((S_0043af27_param_1*)param_1)->f11),piVar2);
      (*g_004a4330)++;
      fn_004118af(piVar2,3);
      (*g_004a4330)++;
      fn_0043ceb9(piVar3,3);
    }
    fn_00411587((int *)(&((S_0043af27_param_1*)param_1)->f11),2);
    if ((param_2 & 1) != 0) {
      fn_00482850(param_1);
    }
  }
}
