// 0x0046a212 MATCH flags=-3 -r- size=72
// refs: 0x0046a00f normalises a path, 0x00484871 an import (lstrcmpi)
extern void __stdcall fn_0046a00f(char*, char*);  // GUESS: normalises a path
extern int __stdcall fn_00484871(char*, char*);  // GUESS: an import (lstrcmpi)
char __stdcall fn_0046a212(char* a, char* b)  // GUESS: whether two paths name the same file
{
    char p[260];
    char q[260];
    fn_0046a00f(p, a);
    fn_0046a00f(q, b);
    return fn_00484871(p, q) == 0;
}
