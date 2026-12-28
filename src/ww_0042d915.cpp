// OPEN: not yet the target's code. DISTANCE order=52 size=51 slots=33 regs_local=0 regs_eval=10 bytes=229
// 0x0042d915 OPEN flags=-3 -r- -O1 -Ov size=283
// Written from decompiler output by reddington-x86gate rounds --drafts. Names are guesses from addresses.
extern int fn_00414492(int, int, void *);
extern int * fn_0047bbe0(void *, char, unsigned int);
extern char fn_0042d7ed(unsigned char);
extern char fn_0042d7cc(unsigned char);
extern void fn_00410074(void *, void *, char *);
extern int g_00493dc0;

void fn_0042d915(unsigned char * param_1, unsigned int param_2)
{
  char cVar1;
  unsigned char bVar2;
  unsigned int uVar3;
  unsigned char local_110 [256];
  unsigned short *local_10;
  unsigned int local_c;
  unsigned short local_6;

  fn_00414492(0x656e6f44,1,param_1);
  local_6 = (short)(param_2 >> 1) - 1;
  fn_0047bbe0((int *)local_110,0,0x100);
  if (((int)(unsigned int)local_6 >> 2) + 1U < 0x100) {
    fn_0047bbe0((int *)local_110,0x30,((int)(unsigned int)local_6 >> 2) + 1);
    local_10 = (unsigned short *)(param_1 + 2);
    for (local_c = 0; (int)local_c < (int)(unsigned int)local_6; local_c = local_c + 1) {
      if ((unsigned short)((*local_10 >> 8) + (unsigned short)(unsigned char)*local_10 * 0x100) != 0) {
        uVar3 = local_c;
        if ((int)local_c < 0) {
          uVar3 = local_c + 3;
        }
        cVar1 = fn_0042d7ed(local_110[(int)uVar3 >> 2]);
        uVar3 = local_c & 0x80000003;
        if ((int)uVar3 < 0) {
          uVar3 = (uVar3 - 1 | 0xfffffffc) + 1;
        }
        bVar2 = fn_0042d7cc(cVar1 + ('\x01' << ((unsigned char)uVar3 & 0x1f)));
        uVar3 = local_c;
        if ((int)local_c < 0) {
          uVar3 = local_c + 3;
        }
        local_110[(int)uVar3 >> 2] = bVar2;
      }
      local_10++;
    }
    fn_00410074(&g_00493dc0,(char *)local_110,0);
  }
}
