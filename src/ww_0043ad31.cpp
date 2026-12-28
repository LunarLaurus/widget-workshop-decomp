// OPEN: not yet the target's code. DISTANCE order=28 size=28 slots=19 regs_local=0 regs_eval=0 bytes=63
// 0x0043ad31 OPEN flags=-3 -r- -O1 -Ov size=187
// Drafted by tooling. Names are guesses from addresses or come from the class type records.
extern void fn_0043aa92(void *, short, void *, void *);
extern int fn_0043746e(unsigned long);
extern void fn_0043849e(void *, int, int, int, int, char);

void fn_0043ad31(int * param_1, int * param_2, short param_3)
{
  short local_6;
  short local_8;
  short local_a;
  short local_c;
  unsigned long CVar3;
  char uVar2;
  char bVar1;
  
  local_6 = 0;
  local_8 = 0;
  local_a = 0;
  local_c = 0;
  fn_0043aa92(param_1,param_3,(int *)&local_8,(int *)&local_c);
  bVar1 = 0;
  if (((char)param_1[4] != '\0') || ((*param_1 != 0 && (param_1[1] != 0)))) {
    bVar1 = 1;
  }
  CVar3 = 0x8000;
  if (!bVar1) {
    CVar3 = 0x80;
  }
  uVar2 = fn_0043746e(CVar3);
  fn_0043849e(param_2,(int)local_6,(int)local_8,(int)local_a,(int)local_c,uVar2);
  return;
}
