// 0x0043e7f7 MATCH flags=-3 -r- size=149
// refs: 0x00484d75 0x0048483b 0x00484d3f imports, data 0x004a306c 0x004a3070 0x004a305c 0x004a3064 0x00496c58
extern int g_004a306c;
extern int g_004a3070;
extern unsigned g_004a305c;
extern unsigned g_004a3064;
extern int g_00496c58;
extern unsigned __stdcall fn_00484d75();  // GUESS: an import (GetTickCount)
extern unsigned __stdcall fn_0048483b(unsigned, int, int);  // GUESS: an import (MulDiv)
extern int __stdcall fn_00484d3f(int, int*, int);  // GUESS: an import (a multimedia query)
unsigned fn_0043e7f7(int absolute)  // GUESS: the current time position in ticks, wrapped unless absolute
{
    unsigned t;
    unsigned v;
    int info[3];
    if (g_004a306c == 0) {
        t = fn_0048483b(fn_00484d75(), g_004a3070, 0x3e8) - g_004a305c;
        if (absolute == 0)
            t = (t + g_004a3064) % g_004a3064;
        return t;
    }
    info[0] = 2;
    if (fn_00484d3f(g_00496c58, info, 0xc))
        return 0;
    v = g_004a305c + info[1];
    if (absolute == 0)
        v %= g_004a3064;
    return v;
}
