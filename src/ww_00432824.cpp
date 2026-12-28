// OPEN: not yet the target's code. DISTANCE order=4 size=9 slots=1 regs_local=0 regs_eval=0 bytes=50
// 0x00432824 OPEN flags=-3 -r- -O1 -Ov size=67
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
struct S1 { int unk0[777]; int fc24; };
int fn_004325e0(S1 *, int);

char fn_00432824(S1 *p1, char p2)
{
    if ((unsigned char)(p2 - 0x10 - 2) < 0) {
        if (p1->fc24 != 3) {
            fn_004325e0(p1, p1->fc24);
            p1->fc24 = 3;
        }
        return 1;
    }
    return 0;
}
