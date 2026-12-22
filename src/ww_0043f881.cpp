// 0x0043f881 MATCH flags=-3 size=36
// refs: 0x00484d75 0x0048483b imports
extern unsigned __stdcall fn_00484d75();  // GUESS: an import (GetTickCount)
extern unsigned __stdcall fn_0048483b(unsigned, int, int);  // GUESS: an import (MulDiv)
unsigned fn_0043f881(unsigned a)  // GUESS: the tick count plus a converted duration
{
    return fn_00484d75() + fn_0048483b(a, 0x3e8, 0x2b11);
}
