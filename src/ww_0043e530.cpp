// OPEN: not yet the target's code. DISTANCE order=57 size=44 slots=19 regs_local=7 regs_eval=0 bytes=65
// 0x0043e530 OPEN flags=-3 -r- -O1 -Ov size=69
// Written from decompiler output by reddington-x86gate rounds --drafts. Names are guesses from addresses.

void fn_0043e530(unsigned char * param_1, char * param_2, int param_3)
{
  char cVar2;
  int iVar1;

  if (0 < param_3) {
    do {
      while( 1 ) {
        iVar1 = (int)(char)(*param_2 - 0x80) + (unsigned int)*param_1;
        cVar2 = (char)((unsigned int)iVar1 >> 8);
        if (cVar2 != '\0') break;
        *param_1 = (unsigned char)iVar1;
joined_r0x0043e567:
        param_3--;
        param_2++;
        param_1++;
        if (param_3 == 0) {
          return;
        }
      }
      if (-1 < cVar2) {
        *param_1 = 0xff;
        goto joined_r0x0043e567;
      }
      *param_1 = 0;
      param_3--;
      param_2++;
      param_1++;
    } while (param_3 != 0);
  }
}
