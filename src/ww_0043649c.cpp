// OPEN: not yet the target's code. DISTANCE order=23 size=27 slots=36 regs_local=0 regs_eval=2 bytes=110
// 0x0043649c OPEN flags=-3 -r- -O1 -Ov size=125
// Drafted by tooling. Names are guesses from addresses or come from the class type records.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { unsigned char f0; unsigned char f1; short unk2; int unk4[254]; short unk3fc; S1 *f3fe; int f402; short unk406; short unk408; };
struct S2 { unsigned short f0; unsigned short f2; short unk4; };
int __stdcall fn_00484e0b(S2 *);

int fn_0043649c(int p1)
{
    int v0;
    int v1;
    int v2;
    int v3;
    int v4;
    S2 loc1040;
    S1 loc1034;

    loc1040.f0 = 0x300;
    loc1040.f2 = (short)p1;
    loc1034.f402 = 0;
    loc1034.f3fe = &loc1034;
    if (loc1034.f402 < p1) {
        do {
            v0 = loc1034.f402;
            v1 = v0 << 8;
            v2 = v1 - v0;
            v3 = p1 - 1;
            v4 = v2 / v3;
            loc1034.f3fe->f0 = (char)v4;
            *(char *)((char *)loc1034.f3fe - 1) = (char)v4;
            *(char *)((char *)loc1034.f3fe - 2) = (char)v4;
            loc1034.f3fe->f1 = 4;
            loc1034.f402 += 1;
            loc1034.f3fe = (S1 *)((int)loc1034.f3fe + 4);
        } while (loc1034.f402 < p1);
    }
    return fn_00484e0b(&loc1040);
}
