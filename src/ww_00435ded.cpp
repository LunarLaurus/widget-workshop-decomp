// OPEN: not yet the target's code. DISTANCE order=190 size=173 slots=29 regs_local=10 regs_eval=1 bytes=195
// 0x00435ded OPEN flags=-3 size=249
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
struct Rgb { unsigned char a; unsigned char b; unsigned char c; unsigned char d; };  // GUESS: four bytes passed by value
int fn_00435ded(Rgb x, Rgb y)  // GUESS: the squared distance between two colours
{
    return (x.c - y.c) * (x.c - y.c) + (x.b - y.b) * (x.b - y.b) + (x.a - y.a) * (x.a - y.a);
}
