// 0x004113f0 MATCH flags=-3 -r- -O1 -Ov size=47
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { unsigned short f0; int f2; };
struct S2 { int f0; };
extern S2 *g_004a4330;
int fn_0041141f(S1 *, short);

S1 *fn_004113f0(S1 *p1, short p2)
{
    p1->f0 = 0;
    p1->f2 = 0;
    fn_0041141f(p1, p2);
    g_004a4330->f0++;
    return p1;
}
