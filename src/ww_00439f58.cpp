// 0x00439f58 MATCH flags=-3 -r- size=50
struct Rgb { unsigned char a; unsigned char b; unsigned char c; unsigned char d; };  // GUESS: four bytes passed by value
int fn_00439f58(Rgb x, Rgb y)  // GUESS: a bit for each of the first three bytes that is greater in x
{
    return (x.c > y.c) + (x.b > y.b) * 2 + (x.a > y.a) * 4;
}
