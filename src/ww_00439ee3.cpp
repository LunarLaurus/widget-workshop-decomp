// OPEN: not yet the target's code. DISTANCE order=93 size=107 slots=20 regs_local=0 regs_eval=5 bytes=42
// 0x00439ee3 OPEN flags=-3 size=117
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
struct Rgb { unsigned char a; unsigned char b; unsigned char c; unsigned char d; };  // GUESS: four bytes passed by value
int fn_00439ee3(Rgb x, Rgb y)  // GUESS: the squared distance between two colours
{
    return (x.c - y.c) * (x.c - y.c) + (x.b - y.b) * (x.b - y.b) + (x.a - y.a) * (x.a - y.a);
}
