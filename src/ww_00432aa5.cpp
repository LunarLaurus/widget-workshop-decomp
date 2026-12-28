// OPEN: not yet the target's code. DISTANCE order=7 size=3 slots=32 regs_local=0 regs_eval=0 bytes=50
// 0x00432aa5 OPEN flags=-3 -r- -O1 -Ov size=151
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { unsigned short f0; };
struct S2 { unsigned short f0; short unk2; int unk4[16]; short unk44; short f46; int f48; unsigned short f4c; unsigned short f4e; int unk50; };
int fn_0042ef11(int);
int fn_0042f1c0(int, int);

int fn_00432aa5(int p1, S1 *p2)
{
    S2 loc84;

    loc84.f4e = 0;
    loc84.f48 = (int)p2 + 2;
    loc84.f4c = 0;
    do {
        loc84.f4e += (short)fn_0042ef11(loc84.f4c * 0x1c + p1 + 0xa98);
        loc84.f48 += fn_0042f1c0(loc84.f4c * 0x1c + p1 + 0xa98, loc84.f48);
        loc84.f4c += 1;
    } while ((unsigned short)loc84.f4c < 7);
    loc84.f46 = loc84.f4e;
    loc84.f0 = (short)((loc84.f46 >> 8) & 0xff) + (short)((unsigned char)*(char *)((char *)&loc84 + 70) << 8);
    p2->f0 = loc84.f0;
    return loc84.f48 - (int)p2;
}
