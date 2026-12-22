// 0x0045dc87 MATCH flags=-3 -r- size=67
// refs: 0x0046c933 the current thread's object, 0x00484acf an import, data 0x004a3624
struct App { char pad_00[0xcc]; void (__stdcall *fcc)(int); };  // GUESS
extern App* g_004a3624;
extern App* fn_0046c933();  // GUESS: the current thread's object
extern int __stdcall fn_00484acf(int);  // GUESS: an import
void __stdcall fn_0045dc87(int a)  // GUESS: lets the application object know, then forwards a
{
    App* app;
    App* cur;
    app = g_004a3624;
    cur = fn_0046c933();
    if (cur == app && app->fcc)
        app->fcc(1);
    fn_00484acf(a);
}
