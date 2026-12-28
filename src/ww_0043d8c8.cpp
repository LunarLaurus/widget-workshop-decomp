// OPEN: not yet the target's code. DISTANCE order=7 size=21 slots=0 regs_local=0 regs_eval=0 bytes=26
// 0x0043d8c8 OPEN flags=-3 -r- -O1 -Ov size=126
// Written from decompiler output by reddington-x86gate rounds --drafts. Names are guesses from addresses.
extern void fn_004154b4(void *);
extern void fn_00422a47(int *, unsigned char);
extern void fn_00414dcc(void);
extern void fn_00425316(void *);
extern void fn_00416142(int);
extern int fn_00436e58(void *, int, int);
extern int * g_004a2704;
extern int * g_004a4330;
extern void * g_004a2848;
extern int g_004a270c;

void fn_0043d8c8(short * param_1)
{
  if (*param_1 != 0) {
    fn_004154b4(g_004a2704);
    (*g_004a4330)++;
    fn_00422a47(*(int **)(param_1 + 5),3);
    *param_1 = 0;
    fn_00414dcc();
    fn_00425316(g_004a2848);
    fn_00416142(g_004a270c);
    fn_00436e58((int *)(param_1 + 9),1,1);
  }
}
