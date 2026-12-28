// OPEN: not yet the target's code. DISTANCE order=82 size=2 slots=25 regs_local=0 regs_eval=0 bytes=272
// 0x0043f5b8 OPEN flags=-3 -r- -O1 -Ov size=481
// Written from decompiler output by reddington-x86gate rounds --drafts. Names are guesses from addresses.
extern void fn_0043f1a5(void);
extern void fn_0043f799(void);
extern void fn_0043e76c(void);
extern unsigned int fn_0043e7f7(int);
extern void fn_0043e530(void *, void *, int);
extern unsigned int fn_0043e5ba(void *, void *, unsigned int, unsigned int, int);
extern int fn_0043f881(int);
extern void fn_0043f48e(int);
extern void fn_00482850(void *);
extern int fn_0043f559(int, int, int, int);
extern int g_00496c54;
extern int g_00496c50;
extern int g_00496c60;
extern int g_004a3068;
extern unsigned int g_004a3064;
extern int g_004a303c;
extern int g_004a3054;
extern int g_004a3058;

void fn_0043f5b8(int * param_1, unsigned int param_2, unsigned int param_3)
{
  unsigned int local_8;
  unsigned int uVar3;
  unsigned int uVar2;
  char bVar1;

  if (g_00496c54 != 0) {
    if (g_00496c50 == 0) {
      fn_0043f1a5();
    }
    if (g_00496c50 != 0) {
      fn_0043f799();
      fn_0043e76c();
      if (g_00496c60 == 0) {
        if (g_004a3068 == 1) {
          uVar2 = fn_0043e7f7(0);
          if ((param_3 & 2) == 0) {
            bVar1 = 1;
            uVar3 = g_004a3064 - uVar2;
            if (uVar3 < param_2) {
              fn_0043e530((unsigned char *)((&g_004a303c)[g_004a3054] + uVar2),(char *)param_1,uVar3);
              if ((int)g_004a3064 < (int)(param_2 - uVar3)) {
                fn_0043e530((unsigned char *)(&g_004a303c)[g_004a3058],(char *)((int)param_1 + uVar3),
                             g_004a3064);
                bVar1 = 0;
                local_8 = uVar3 + g_004a3064;
              }
              else {
                fn_0043e530((unsigned char *)(&g_004a303c)[g_004a3058],(char *)((int)param_1 + uVar3),
                             param_2 - uVar3);
              }
            }
            else {
              fn_0043e530((unsigned char *)((&g_004a303c)[g_004a3054] + uVar2),(char *)param_1,param_2);
            }
          }
          else {
            bVar1 = 0;
            uVar3 = fn_0043e5ba((unsigned char *)((&g_004a303c)[g_004a3054] + uVar2),(char *)param_1,
                                 g_004a3064 - uVar2,param_2,0);
            local_8 = fn_0043e5ba((unsigned char *)(&g_004a303c)[g_004a3058],(char *)param_1,
                                   g_004a3064,param_2,uVar3);
          }
          if ((param_3 & 4) != 0) {
            g_00496c60 = fn_0043f881(param_2);
          }
          fn_0043f48e(uVar2);
          if (bVar1) {
            if ((param_3 & 1) != 0) {
              fn_00482850(param_1);
            }
          }
          else {
            fn_0043f559((int)param_1,param_2,local_8,param_3);
          }
        }
        else {
          fn_0043f559((int)param_1,param_2,0,param_3);
        }
      }
    }
  }
}
