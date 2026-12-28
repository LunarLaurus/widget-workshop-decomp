// OPEN: not yet the target's code. DISTANCE order=7 size=12 slots=3 regs_local=0 regs_eval=2 bytes=44
// 0x0042d570 OPEN flags=-3 -r- -O1 -Ov size=51
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; short unk10; unsigned short f12; unsigned char f14; };
int fn_0042d284(int, int, int);

char fn_0042d570(S1 *p1, int p2, int p3)
{
    int v0;

    v0 = fn_0042d284((int)p1 + 0x15, p2, p3);
    p1->f12 = (short)v0;
    if ((short)v0) {
        p1->f14 = 1;
        return 1;
    }
    return 0;
}
