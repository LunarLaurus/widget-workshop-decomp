// OPEN: not yet the target's code. DISTANCE order=35 size=24 slots=6 regs_local=0 regs_eval=1 bytes=144
// 0x00419ad8 OPEN flags=-3 -r- -O1 -Ov size=209
// Written from decompiler output by reddington-x86gate rounds --drafts. Names are guesses from addresses.
struct S_00419ad8_param_1;
#pragma pack(1)
struct S_00419ad8_param_1 {
    char pad0[270];
    char f10e;
    char f10f;
    char f110;
    char f111;
    short f112;
};
#pragma pack()

extern char fn_00419a59(void *, void *);
extern char fn_004199e1(void *, void *);
extern int fn_00419828(void *, void *);
extern char fn_00419904(void *, void *);
extern int fn_00419ab1(void *);
extern int fn_0047bcd0(void *);

char fn_00419ad8(S_00419ad8_param_1 *param_1, char * param_2)
{
  double local_c;
  char local_d;
  unsigned int uVar2;
  int uVar1;

  local_d = 1;
  if (param_1->f111 == '\0') {
    if (param_1->f110 == '\0') {
      if (param_1->f10e != '\0') {
        if (param_1->f10f == '\0') {
          local_d = fn_00419a59(param_2,&local_c);
        }
        else {
          local_d = fn_004199e1(param_2,&local_c);
        }
      }
    }
    else if (param_1->f10f == '\0') {
      uVar1 = fn_00419828(param_2,(int *)&local_c);
      local_d = (char)uVar1;
    }
    else {
      local_d = fn_00419904(param_2,(int *)&local_c);
    }
  }
  else {
    uVar1 = fn_00419ab1(param_2);
    local_d = (char)uVar1;
  }
  if (param_1->f112 != 0) {
    uVar2 = fn_0047bcd0(param_2);
    if (param_1->f112 < uVar2) {
      local_d = 0;
    }
  }
  return local_d;
}
