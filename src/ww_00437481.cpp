// 0x00437481 MATCH flags=-3 size=29
extern int fn_0043746e(int);
extern int fn_00438024(int, int, int);
// refs: call 0x0043746e, call 0x00438024
int fn_00437481(int a, int b, int c)
{
    return fn_00438024(a, b, fn_0043746e(c));
}
