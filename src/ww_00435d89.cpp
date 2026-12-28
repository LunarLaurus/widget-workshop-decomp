// OPEN: not yet the target's code. DISTANCE order=146 size=330 slots=23 regs_local=8 regs_eval=2 bytes=60
// 0x00435d89 OPEN flags=-3 size=100
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
struct Rgb { unsigned char a; unsigned char b; unsigned char c; unsigned char d; };  // GUESS: four bytes passed by value
int fn_00435d89(Rgb x, Rgb y)  // GUESS: the squared distance between two colours
{
    return (x.c - y.c) * (x.c - y.c) + (x.b - y.b) * (x.b - y.b) + (x.a - y.a) * (x.a - y.a);
}
