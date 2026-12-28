// OPEN: not yet the target's code. DISTANCE order=15 size=20 slots=3 regs_local=0 regs_eval=0 bytes=65
// 0x00426629 OPEN flags=-3 -r- -O1 -Ov size=104
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
struct Pair { long x, y; Pair(const Pair& o) : x(o.x), y(o.y) {} };
#pragma pack(1)
struct S_00426629_param_1 { char pad0[8]; int f8; int fc; };
#pragma pack()
extern void fn_0041198a(void *, Pair);
extern int fn_004263f1(int);
extern void fn_0043d182(int, void *);

int fn_00426629(int param_1, int param_2)
{
    int iVar2;
    int local_c;
    int local_10;
    int local_14;

    fn_0041198a((short *)&local_14, *(Pair *)&local_c);
    ((S_00426629_param_1 *)param_1)->fc = local_10;
    ((S_00426629_param_1 *)param_1)->f8 = local_14;
    fn_0043d182(iVar2 = fn_004263f1(param_1), (int *)(param_1 + 8));
}
