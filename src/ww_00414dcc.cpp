// OPEN: not yet the target's code. DISTANCE order=34 size=8 slots=15 regs_local=0 regs_eval=1 bytes=86
// 0x00414dcc OPEN flags=-3 -r- size=160
// Written from decompiler output by reddington-x86gate rounds --drafts. Names are guesses from addresses.
extern void fn_00414aa8(unsigned int, char);
extern int fn_004263f1(int);
extern short fn_0043db8c(void *);
extern int g_004a2848;

void fn_00414dcc(void)
{
  short sVar1;
  short *puVar2;
  unsigned short local_a;

  local_a = 0x800c;
  do {
    fn_00414aa8((unsigned int)local_a,'\0');
    local_a++;
  } while (local_a < 0x8010);
  puVar2 = (short *)fn_004263f1(g_004a2848);
  sVar1 = fn_0043db8c(puVar2);
  if (sVar1 == 0) {
    fn_00414aa8(0x800c,'\x01');
  }
  else if (sVar1 == 700) {
    fn_00414aa8(0x800e,'\x01');
  }
  else if (sVar1 == 0x2bd) {
    fn_00414aa8(0x800d,'\x01');
  }
  else if (sVar1 == 0x2be) {
    fn_00414aa8(0x800f,'\x01');
  }
}
