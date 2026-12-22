// 0x00469d7b MATCH flags=-3 -r- size=59
// refs: 0x0048490d 0x00484895 imports, 0x0046ab5c reports an error
struct Obj { char pad_00[4]; int f4; };  // GUESS
extern int __stdcall fn_0048490d(int, int, int, int*, int);  // GUESS: an import (a read)
extern int __stdcall fn_00484895();  // GUESS: an import (GetLastError)
extern void __stdcall fn_0046ab5c(int);  // GUESS: reports an error
int fn_00469d7b(Obj* o, int buf, int n)  // GUESS: reads n bytes; returns the count
{
    int got;
    if (n == 0)
        return 0;
    if (!fn_0048490d(o->f4, buf, n, &got, 0))
        fn_0046ab5c(fn_00484895());
    return got;
}
