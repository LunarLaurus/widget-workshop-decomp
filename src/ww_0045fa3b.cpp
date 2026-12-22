// 0x0045fa3b MATCH flags=-3 -r- size=66
// refs: 0x0045d56a, 0x00484bd1 an import, data 0x004a3630
struct Obj { char pad_00[0x1c]; int f1c; };  // GUESS
extern int g_004a3630;
extern void fn_0045d56a();  // GUESS
extern int __stdcall fn_00484bd1(int, int, int, int);  // GUESS: an import
int fn_0045fa3b(Obj* o, int a, int b, int c)  // GUESS: calls the system with the window handle
{
    int unusedLocal = 0;  // GUESS: the original frame has a slot that nothing uses
    int r;
    if (b == 0)
        b = g_004a3630;
    fn_0045d56a();
    r = fn_00484bd1(o == 0 ? 0 : o->f1c, a, b, c);
    return r;
}
