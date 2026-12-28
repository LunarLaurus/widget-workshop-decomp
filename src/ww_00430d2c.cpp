// OPEN: not yet the target's code. DISTANCE order=57 size=31 slots=8 regs_local=0 regs_eval=4 bytes=205
// 0x00430d2c OPEN flags=-3 -r- -O1 -Ov size=324
// Written from decompiler output by reddington-x86gate rounds --drafts. Names are guesses from addresses.
struct RECT { long left, top, right, bottom; };
extern void fn_004402cc(short, int);
extern void fn_00430e70(int);
extern void fn_00430ee7(int);
extern void fn_00434794(int, RECT *);
extern void fn_004347ef(int, int);
extern int fn_004263f1(int);
extern void fn_0043dc4a(void *);
extern void fn_00440837(void);
extern void fn_004305c4(int, unsigned int);
extern int g_00493ddc;
extern int g_004a2944;
extern int g_004a2848;
extern int g_00493ddd;

void fn_00430d2c(int param_1, unsigned int param_2, int param_3)
{
  short *psVar1;

  if (param_2 == 0x5dd) {
    fn_004402cc(0x80,0);
    fn_00430e70(param_1);
    return;
  }
  if (param_2 == 0x5de) {
    fn_004402cc(0x80,0);
    fn_00430ee7(param_1);
    return;
  }
  if (param_2 == 0x5df) {
    fn_004402cc(0x80,0);
    if (g_00493ddc == '\0') {
      fn_004402cc(0x8c,0);
    }
    else {
      fn_004402cc(0x8d,0);
    }
    fn_004402cc(0x80,0);
    g_00493ddc = param_3 != 0;
    fn_00434794(g_004a2944,0);
    fn_004347ef(g_004a2944,0);
    psVar1 = (short *)fn_004263f1(g_004a2848);
    fn_0043dc4a(psVar1);
    return;
  }
  if (param_2 == 0x5e0) {
    fn_004402cc(0x80,0);
    if (g_00493ddd != '\0') {
      fn_004402cc(0x91,1);
    }
    g_00493ddd = param_3 != 0;
    if ((char)g_00493ddd) {
      fn_00440837();
      fn_004402cc(0x90,0);
      return;
    }
    g_00493ddd = '\0';
  }
  else {
    fn_004305c4(param_1,param_2);
  }
}
