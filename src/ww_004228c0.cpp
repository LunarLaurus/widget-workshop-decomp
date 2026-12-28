// OPEN: not yet the target's code. DISTANCE order=82 size=35 slots=12 regs_local=5 regs_eval=0 bytes=87
// 0x004228c0 OPEN flags=-3 size=126
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
struct Rgb { unsigned char a; unsigned char b; unsigned char c; unsigned char d; };  // GUESS: four bytes passed by value
int fn_004228c0(Rgb x, Rgb y)  // GUESS: the squared distance between two colours
{
    return (x.c - y.c) * (x.c - y.c) + (x.b - y.b) * (x.b - y.b) + (x.a - y.a) * (x.a - y.a);
}
