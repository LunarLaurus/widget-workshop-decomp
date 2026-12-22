// 0x0045e9e4 MATCH flags=-3 -r- size=78
// refs: 0x00484bef 0x00484b89 imports, data 0x004a362c
struct Obj { char pad_00[0x14]; int f14; char pad_18[0xc]; int f24; };  // GUESS
extern int g_004a362c;
extern int __stdcall fn_00484bef(int, int);  // GUESS: an import (LoadCursor)
extern unsigned short __stdcall fn_00484b89(Obj*);  // GUESS: an import
int __stdcall fn_0045e9e4(Obj* o, int a, unsigned short id)  // GUESS: loads the cursor of a window class and registers it
{
    int inst;
    o->f24 = a;
    inst = g_004a362c;
    if (!(o->f14 = fn_00484bef(inst, id)))
        o->f14 = fn_00484bef(0, 0x7f00);
    return fn_00484b89(o);
}
