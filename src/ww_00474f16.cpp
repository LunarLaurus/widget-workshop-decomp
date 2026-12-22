// 0x00474f16 MATCH flags=-3 -r- size=131
// refs: 0x0047b929 a window class test, 0x00484fe5 0x00484ecb 0x00484c79 0x00484e89 imports
struct Info { int f0; int f4; int f8; };  // GUESS
extern int __stdcall fn_0047b929(int, int);  // GUESS: whether a window is a combo box with a style
extern int __stdcall fn_00484fe5(int, int, Info*);  // GUESS: an import
extern int __stdcall fn_00484ecb(int, int);  // GUESS: an import
extern int __stdcall fn_00484c79(int);  // GUESS: an import
extern int __stdcall fn_00484e89(int, int);  // GUESS: an import
int __stdcall fn_00474f16(int a, int b, int c, int d, int e)  // GUESS: applies the colours of an object to a device context
{
    Info info;
    if (a == 0)
        return 0;
    if (d == 0 || c == 1 || c == 0 || c == 5)
        return 0;
    if (c == 2 && !fn_0047b929(b, 2))
        return 0;
    fn_00484fe5(d, 0xc, &info);
    fn_00484ecb(a, info.f4);
    if (e == -1)
        e = fn_00484c79(8);
    fn_00484e89(a, e);
    return 1;
}
