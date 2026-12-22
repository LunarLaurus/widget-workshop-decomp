// 0x004759e6 MATCH flags=-3 -r- size=45
// refs: 0x00484bfb an import, data 0x004a362c
struct Obj { char pad_00[0x3c]; int f3c; };  // GUESS
extern int g_004a362c;
extern int __stdcall fn_00484bfb(int, int);  // GUESS: an import (LoadIcon-like)
char fn_004759e6(Obj* o, int id)  // GUESS: loads the resource; whether it was found
{
    int inst = g_004a362c;
    o->f3c = fn_00484bfb(inst, id);
    return o->f3c != 0;
}
