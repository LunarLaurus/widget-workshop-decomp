// OPEN: not yet the target's code. DISTANCE order=3 size=1 slots=0 regs_local=0 regs_eval=1 bytes=144
// 0x0041baac OPEN flags=-3 -r- -O1 -Ov size=223
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; int unk4[16]; int f44; int f48; int f4c; int unk50[15]; int f8c; int f90; int f94; int f98; unsigned short f9c; };
struct S2 { int f0; };
extern int g_00491d70;
extern S2 *g_004a4330;
int fn_00411560(int);
int fn_0041e82f(int);
int fn_00466afe(S1 *, int, int);

S1 *fn_0041baac(S1 *p1, int p2, int p3)
{
    fn_00466afe(p1, (unsigned short)(short)fn_0041e82f(p2), 0);
    p1->f0 = (int)&g_00491d70;
    fn_00411560((int)p1 + 0x50);
    fn_00411560((int)p1 + 0x5a);
    fn_00411560((int)p1 + 0x64);
    fn_00411560((int)p1 + 0x6e);
    fn_00411560((int)p1 + 0x78);
    fn_00411560((int)p1 + 0x82);
    p1->f8c = 0;
    p1->f90 = 0;
    p1->f44 = 0;
    p1->f98 = 0;
    p1->f94 = 0;
    p1->f9c = 0;
    p1->f4c = p2;
    p1->f48 = p3;
    p1->f8c = 0;
    g_004a4330->f0 += 1;
    return p1;
}
