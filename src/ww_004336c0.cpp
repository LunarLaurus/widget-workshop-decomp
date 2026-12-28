// OPEN: not yet the target's code. DISTANCE order=6 size=8 slots=7 regs_local=0 regs_eval=0 bytes=44
// 0x004336c0 OPEN flags=-3 -r- -O1 -Ov size=70
// Drafted by tooling. Names are guesses from addresses or come from the class type records.
struct UShort { short i; };
typedef struct S1 S1;
struct S1 { int f0; };
extern int g_00494ad4;
extern S1 *g_004a4330;
int fn_0043371a(int);
int fn_0047dacc(void);

int __stdcall fn_004336c0(int p1)
{
    int v3;
    int v2;
    UShort v1;

    fn_0047dacc();
    v3 = p1;
    if ((short)p1) {
        v1.i = 0x14;
        fn_0043371a(v3);
        g_004a4330->f0 -= 8;
        v1.i = 8;
    }
    return v2;
}
