// OPEN: not yet the target's code. DISTANCE order=157 size=185 slots=81 regs_local=14 regs_eval=3 bytes=189
// 0x00435cc8 OPEN flags=-3 -r- size=193
// Written from decompiler output by reddington-x86gate rounds --drafts. Names are guesses from addresses.

void fn_00435cc8(char * param_1, char * param_2, unsigned int param_3, int param_4, int param_5, int param_6, char param_7)
{
  char *pcVar1;
  char cVar2;
  unsigned int uVar3;
  int iVar4;

  if (param_3 != 0) {
    do {
      for (uVar3 = param_3 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
        cVar2 = *param_2;
        if (cVar2 != param_7) goto LAB_00435d2a;
LAB_00435d02:
        cVar2 = param_2[1];
        if (cVar2 != param_7) goto LAB_00435d34;
LAB_00435d09:
        cVar2 = param_2[2];
        if (cVar2 != param_7) goto LAB_00435d3f;
        while (cVar2 = param_2[3], cVar2 != param_7) {
          while( 1 ) {
            param_1[3] = cVar2;
            param_1 = param_1 + 4;
            param_2 = param_2 + 4;
            uVar3 = uVar3 - 1;
            if (uVar3 == 0) goto LAB_00435d5c;
            cVar2 = *param_2;
            if (cVar2 == param_7) goto LAB_00435d02;
LAB_00435d2a:
            *param_1 = cVar2;
            cVar2 = param_2[1];
            if (cVar2 == param_7) goto LAB_00435d09;
LAB_00435d34:
            param_1[1] = cVar2;
            cVar2 = param_2[2];
            if (cVar2 == param_7) break;
LAB_00435d3f:
            param_1[2] = cVar2;
            cVar2 = param_2[3];
            if (cVar2 == param_7) goto LAB_00435d17;
          }
        }
LAB_00435d17:
        param_1 = param_1 + 4;
        param_2 = param_2 + 4;
      }
LAB_00435d5c:
      if ((param_3 & 3) != 0) {
        iVar4 = (param_3 & 3) + 1;
        pcVar1 = param_1;
        while (param_1 = pcVar1, iVar4 = iVar4 - 1, iVar4 != 0) {
          cVar2 = *param_2;
          param_2++;
          pcVar1 = param_1 + 1;
          if (cVar2 != param_7) {
            *param_1 = cVar2;
          }
        }
      }
      param_2 = param_2 + (param_6 - param_3);
      param_1 = param_1 + (param_5 - param_3);
      param_4--;
    } while (param_4 != 0);
  }
}
