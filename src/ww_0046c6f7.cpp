// 0x0046c6f7 MATCH flags=-3 -r- size=71
// refs: 0x00484949 an import
extern int __stdcall fn_00484949(int, int, int, int, char*, int, int, int);  // GUESS: an import (WideCharToMultiByte)
int fn_0046c6f7(char* out, int text, int size)  // GUESS: converts a string, ending it with a zero
{
    int n;
    if (size == 0 && out)
        return 0;
    n = fn_00484949(0, 0, text, -1, out, size, 0, 0);
    if (n > 0)
        out[n - 1] = 0;
    return n;
}
