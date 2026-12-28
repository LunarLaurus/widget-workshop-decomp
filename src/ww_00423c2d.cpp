// OPEN: not yet the target's code. DISTANCE order=82 size=25 slots=23 regs_local=0 regs_eval=0 bytes=299
// 0x00423c2d OPEN flags=-3 -r- -O1 -Ov size=400
// Written from decompiler output by reddington-x86gate rounds --drafts. Names are guesses from addresses.
struct S_00423c2d_param_1;
#pragma pack(1)
struct S_00423c2d_param_1 {
    char pad0[53];
    int f35;
    char pad39[2];
    int f3b;
    int f3f;
};
#pragma pack()

extern void fn_004154b4(void *);
extern void fn_00416142(int);
extern void fn_0042539a(S_00423c2d_param_1 *);
extern void fn_004244de(S_00423c2d_param_1 *);
extern void fn_00425bac(S_00423c2d_param_1 *);
extern char fn_0041ed78(int);
extern void fn_0041ed83(int *, char);
extern char fn_0043c8a4(int);
extern void fn_0043c8af(int *, char);
extern int fn_0041e824(int);
extern int fn_00435c93(int);
extern void fn_00432921(int, unsigned int, short);
extern int * g_004a2704;
extern int g_004a270c;
extern int g_004a2864;

char fn_00423c2d(S_00423c2d_param_1 *param_1, char param_2)
{
  char local_5;
  short sVar4;
  unsigned int uVar3;
  int iVar2;
  char cVar1;

  if (param_2 == '.') {
    if (((param_1->f35 == 0) && (param_1->f3b == 0)) &&
       (param_1->f3f == 0)) {
      return local_5;
    }
    fn_004154b4(g_004a2704);
    fn_00416142(g_004a270c);
    fn_0042539a(param_1);
    fn_004244de(param_1);
    fn_00425bac(param_1);
    return 1;
  }
  if (param_2 == 'L') {
LAB_00423cd1:
    local_5 = param_1->f3b != 0;
    if (local_5) {
      fn_004154b4(g_004a2704);
      fn_00416142(g_004a270c);
      cVar1 = fn_0041ed78(param_1->f3b);
      fn_0041ed83(*(int **)(param_1 + 0x3b),cVar1 == '\0');
    }
    if (param_1->f35 != 0) {
      fn_004154b4(g_004a2704);
      fn_00416142(g_004a270c);
      cVar1 = fn_0043c8a4(param_1->f35);
      fn_0043c8af(*(int **)(param_1 + 0x35),cVar1 == '\0');
      local_5 = 1;
    }
  }
  else {
    if (param_2 != 'k') {
      if (param_2 == 'l') goto LAB_00423cd1;
      if (param_2 != 'm') {
        return 0;
      }
    }
    local_5 = 0;
    if (param_1->f3b != 0) {
      local_5 = 1;
      sVar4 = 1;
      if (param_2 != 'k') {
        sVar4 = -1;
      }
      iVar2 = fn_0041e824(param_1->f3b);
      uVar3 = fn_00435c93(iVar2);
      fn_00432921(g_004a2864,uVar3,sVar4);
    }
  }
  return local_5;
}
