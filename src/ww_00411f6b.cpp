// 0x00411f6b MATCH flags=-3 -r- -O1 -Ov size=47
// Drafted by tooling. Names are guesses from addresses or come from the class type records.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { unsigned short f0; int f2; };
struct S2 { int f0; };
extern S2 *g_004a4330;
int fn_00411f9a(S1 *, short);

S1 *fn_00411f6b(S1 *p1, short p2)
{
    p1->f0 = 0;
    p1->f2 = 0;
    fn_00411f9a(p1, p2);
    g_004a4330->f0 += 1;
    return p1;
}
