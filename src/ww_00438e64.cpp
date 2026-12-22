// 0x00438e64 MATCH flags=-3 -r- size=65
// refs: 0x0047b8ed finds a resource, 0x00484817 0x004847a5 imports, data 0x0049016c
struct Obj { char pad_00[4]; int f4; };  // GUESS
extern int g_0049016c;
extern int __stdcall fn_0047b8ed(int, int, int);  // GUESS: finds a resource
extern int __stdcall fn_00484817(int, int);  // GUESS: an import (LoadResource)
extern int __stdcall fn_004847a5(int);  // GUESS: an import (LockResource)
void fn_00438e64(Obj* o, unsigned short id, int inst)  // GUESS: loads and locks a resource
{
    int r;
    if (inst == 0)
        inst = g_0049016c;
    r = fn_0047b8ed(inst, id, 0x3e9);
    o->f4 = fn_004847a5(fn_00484817(inst, r));
}
