// OPEN: not yet the target's code. DISTANCE order=11 size=14 slots=0 regs_local=0 regs_eval=2 bytes=89
// 0x0042fa33 OPEN flags=-3 -r- -O1 -Ov size=127
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; int unk4[286]; int f47c; int unk480; int unk484; int unk488; int unk48c; int f490; int unk494; int unk498; int unk49c; int unk4a0; int f4a4; int unk4a8; int unk4ac; int unk4b0; int unk4b4; int unk4b8; int unk4bc; int f4c0; };
struct S2 { int f0; };
extern int g_0049452c;
extern S2 *g_004a4330;
int fn_00436dd4(int);
int fn_004615ec(int);
int fn_00472140(S1 *);

S1 *fn_0042fa33(S1 *p1)
{
    int v0;
    int v1;

    fn_00472140(p1);
    p1->f0 = (int)&g_0049452c;
    v0 = 1;
    v1 = 1;
    fn_00436dd4((int)p1 + 0x30);
    fn_004615ec((int)p1 + 0x4a8);
    p1->f47c = 0;
    p1->f490 = 0xf;
    p1->f4c0 = 0;
    p1->f4a4 = 0;
    g_004a4330->f0 += 1;
    return p1;
}
