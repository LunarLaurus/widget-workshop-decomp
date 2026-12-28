// OPEN: not yet the target's code. DISTANCE order=32 size=25 slots=29 regs_local=0 regs_eval=1 bytes=127
// 0x0042d82d OPEN flags=-3 -r- -O1 -Ov size=232
// Written from decompiler output by reddington-x86gate rounds --drafts. Names are guesses from addresses.
extern char * fn_00414102(int, int, void *, char *);
extern void fn_004100e6(void *, void *, void *, unsigned short, char *);
extern char fn_0042d7ed(unsigned char);
extern int g_00493dc0;
extern int g_00493dc5;

char * fn_0042d82d(unsigned int * param_1)
{
  unsigned char local_114 [256];
  char *local_14;
  short local_f;
  unsigned char local_d;
  unsigned short local_c;
  unsigned short local_a;
  char *local_8;

  local_8 = fn_00414102(0x656e6f44,1,(int *)param_1,0);
  fn_004100e6(&g_00493dc0,&g_00493dc5,(char *)local_114,0x100,0);
  local_c = (short)(*param_1 >> 1) - 1;
  local_a = 0;
  local_14 = local_8 + 2;
  if (local_c != 0) {
    do {
      if (local_114[(int)(unsigned int)local_a >> 2] == 0) {
        return local_8;
      }
      local_d = fn_0042d7ed(local_114[(int)(unsigned int)local_a >> 2]);
      if ((1 << ((unsigned char)local_a & 3) & (unsigned int)local_d) != 0) {
        local_f = 0x100;
        local_14[0] = '\0';
        local_14[1] = '\x01';
      }
      local_a++;
      local_14 = local_14 + 2;
    } while (local_a < local_c);
  }
  return local_8;
}
