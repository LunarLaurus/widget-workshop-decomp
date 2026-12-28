// OPEN: not yet the target's code. DISTANCE order=14 size=34 slots=22 regs_local=0 regs_eval=0 bytes=105
// 0x0041642c OPEN flags=-3 -r- -O1 -Ov size=208
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
extern "C" unsigned int __stdcall SizeofResource(void *, void *);
extern int * fn_0041082a(void *, short, short, void *);
extern void fn_00424b27(int);
extern void fn_004329e0(int);
extern void * fn_004109a9(int);
extern int fn_0042503e(void *, void *, unsigned int, char);
extern void fn_004325e0(int, int);
extern char * fn_0047bca0(void *, void *);
extern void fn_00417092(int);
extern unsigned int * g_004a2848;
extern int g_004a2864;
extern int * g_004a4740;

void fn_0041642c(char * param_1)
{
  void * local_24;
  void * local_20;
  int local_1c;
  void * local_18;
  void * local_14;
  int local_10;
  int *local_c;
  unsigned int local_8;
  
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  fn_0041082a(&local_24,0x3ff,1,0);
  local_18 = local_24;
  local_14 = local_20;
  local_10 = local_1c;
  fn_00424b27((int)g_004a2848);
  fn_004329e0(g_004a2864);
  local_8 = SizeofResource(local_18,local_14);
  local_c = (int *)(fn_004109a9((int)&local_18));
  fn_0042503e(g_004a2848,local_c,local_8,'\0');
  fn_004325e0(g_004a2864,0);
  fn_0047bca0(param_1,(char *)*g_004a4740);
  param_1[0x102] = '\x01';
  fn_00417092((int)param_1);
  return;
}
