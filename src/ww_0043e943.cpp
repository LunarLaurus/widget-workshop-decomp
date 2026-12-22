// 0x0043e943 MATCH flags=-3 -r- size=57
// refs: 0x0043e88c, 0x00484a3f an import
extern void fn_0043e88c();  // GUESS
extern int __stdcall fn_00484a3f(int, int, int, int);  // GUESS: an import (DefWindowProc)
int __stdcall fn_0043e943(int w, int msg, int a, int b)  // GUESS: a window procedure that handles three messages
{
    switch (msg) {
    case 0x3bd:
        fn_0043e88c();
        return 0;
    case 0x3bb:
        return 0;
    case 0x3bc:
        return 0;
    default:
        return fn_00484a3f(w, msg, a, b);
    }
}
