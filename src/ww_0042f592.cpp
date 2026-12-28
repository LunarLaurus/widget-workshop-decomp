// OPEN: not yet the target's code. DISTANCE order=379 size=433 slots=192 regs_local=0 regs_eval=0 bytes=523
// 0x0042f592 OPEN flags=-3 -r- size=1185
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
// refs: imports 0x004847c9 0x004847c3 0x004848d1, 0x0046a25a, 0x0047bd64 duplicates a string, 0x0047b7d2, strings 0x0049c943 0x0049c948, data 0x004a3624
struct App { char pad_00[4]; int f4; int f8; int fc; };  // GUESS: the shared application record
struct Obj { char pad_00[0x60]; int f60; char pad_64[0xc]; char* f70; char pad_74[8]; char* f7c; char* f80; char* f84; };  // GUESS
extern App g_004a3624;
extern int __stdcall fn_004847c9(int, char*, int);  // GUESS: an import (GetModuleFileName)
extern int __stdcall fn_00436dd4(char*);  // GUESS: an import (lstrlen)
extern int __stdcall fn_0043718f(char*, char*);  // GUESS: an import (lstrcat)
extern int __stdcall fn_0046a25a(char*, char*, int);  // GUESS
extern int __stdcall fn_0048499d(int, char*);  // GUESS: loads a string resource
extern char* fn_00484f25(char*);  // GUESS: duplicates a string
void fn_0042f592(Obj* o)  // GUESS: fills in the program name, the help file and the profile file
{
    App* app;
    int len;
    char path[0x108];
    char name[0x108];
    char title[0x100];
    app = &g_004a3624;
    app->f4 = o->f60;
    app->f8 = o->f60;
    fn_004847c9(o->f60, path, 0x104);
    len = fn_00436dd4(path);
    len -= 4;
    path[len] = 0;
    (void)(fn_0046a25a(path, name, 0x104) == 0);
    if (o->f7c == 0)
        o->f7c = fn_00484f25(name);
    if (o->f70 == 0) {
        if (fn_0048499d(0xe000, title))
            o->f70 = fn_00484f25(title);
        else
            o->f70 = fn_00484f25(o->f7c);
    }
    app->fc = (int)o->f70;
    if (o->f80 == 0) {
        fn_0043718f(path, ".HLP");
        o->f80 = fn_00484f25(path);
        path[len] = 0;
    }
    if (o->f84 == 0) {
        fn_0043718f(name, ".INI");
        o->f84 = fn_00484f25(name);
    }
}
