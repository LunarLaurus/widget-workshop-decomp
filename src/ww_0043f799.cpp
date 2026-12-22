// 0x0043f799 MATCH flags=-3 -O1 size=42
// refs: call 0x0043e88c, call 0x00484d75, call 0x0043f39f, data 0x00496c50, data 0x00496c60
extern int g_00496c50;
extern unsigned g_00496c60;
extern void fn_0043e88c();  // GUESS
extern unsigned __stdcall fn_00484d75();  // GUESS: an import (GetTickCount)
extern void fn_0043f39f();  // GUESS
void fn_0043f799()  // GUESS: periodic check against a tick deadline
{
    if (g_00496c50) {
        fn_0043e88c();
        if (g_00496c60 && fn_00484d75() > g_00496c60)
            fn_0043f39f();
    }
}
