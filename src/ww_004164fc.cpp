// OPEN: not yet the target's code. DISTANCE order=8 size=54 slots=29 regs_local=0 regs_eval=0 bytes=118
// 0x004164fc OPEN flags=-3 -r- -O1 -Ov size=171
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; int unk4[33]; };
struct S2 { int unk0[34]; int f88; int f8c; int f90; int unk94; };
int fn_0047de64(int, int);
int fn_0047de7c(int);
int __stdcall fn_0048489b(int, S1 *, int);
int __stdcall fn_00484967(int);
int __stdcall fn_00484dbd(int, S2 *, int);
int __stdcall fn_00484dc3(int, int);
int __stdcall fn_00484dc9(int);

int fn_004164fc(int p1, int p2)
{
    int v0;
    S1 loc288;
    S2 loc152;

    loc152.f8c = fn_00484dbd(p1, &loc152, 0);
    if (fn_0047de64(p2, 0) == 0) {
        fn_0047de7c(p2);
    }
    if (fn_0047de64(p2, 0) == 0) {
        v0 = 0;
    } else if (loc152.f8c == 0) {
        v0 = 0;
    } else {
        loc152.f88 = fn_0048489b(p2, &loc288, 0x1000);
        if (loc152.f88 == 0) {
            fn_00484dc9(loc152.f8c);
            v0 = 0;
        } else {
            loc152.f90 = fn_00484dc3(loc152.f8c, loc152.f88);
            fn_00484dc9(loc152.f8c);
            fn_00484967(loc152.f88);
            v0 = (loc152.f90 > 0) & 1;
        }
    }
    return v0;
}
