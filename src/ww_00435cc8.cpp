// OPEN: not yet the target's code. DISTANCE order=123 size=102 slots=17 regs_local=2 regs_eval=0 bytes=87
// 0x00435cc8 OPEN flags=-3 size=193
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
struct Rgb { unsigned char a; unsigned char b; unsigned char c; unsigned char d; };  // GUESS: four bytes passed by value
int fn_00435cc8(Rgb x, Rgb y)  // GUESS: the squared distance between two colours
{
    return (x.c - y.c) * (x.c - y.c) + (x.b - y.b) * (x.b - y.b) + (x.a - y.a) * (x.a - y.a);
}
