// OPEN: not yet the target's code. DISTANCE order=36 size=99 slots=23 regs_local=0 regs_eval=0 bytes=67
// 0x00416269 OPEN flags=-3 -r- -O1 -Ov size=191
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { S2 *f0; int unk4; int unk8; int unkc; int unk10; };
struct S2 { int unk0[12]; int f30; };
extern int g_00490f66;
int fn_00469a08(S1 *);
int fn_00469b21(S1 *, int);
int fn_00469c56(S1 *, int, int, int);
int fn_0047dacc(void);

void fn_00416269(int p1, int p2, int p3, int p4)
{
    unsigned short v0;
    int v1;
    int v2;
    int v3;
    S1 loc20;

L00416269:
    fn_0047dacc();
    v0 = 8;
    v0 = 0x14;
    fn_00469a08(&loc20);
    fn_00469c56(&loc20, p2, 0x1001, 0);
    v1 = p4;
    v2 = p3;
    ((int (*)(S1 *, int, int))loc20.f0->f30)(&loc20, v2, v1);
    fn_00469b21(&loc20, 2);
L00416321:
    return;
}
