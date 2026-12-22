// 0x00436c3d MATCH flags=-3 -r- size=137
// refs: 0x004106b0, 0x0047bb70 memcpy, 0x00478413 attach, 0x00484ee3 an import, data 0x004a2d52 0x004a2d56 0x0049624c
#pragma pack(1)
struct Obj { char pad_00[8]; int f8; int fc; char f10[0x428]; char f438[4]; int f43c; char pad_440[8]; int f448; };  // GUESS
#pragma pack()
extern Obj* g_004a2d52;
extern int g_004a2d56;
extern char g_0049624c[];
extern void fn_004106b0(char*);  // GUESS
extern void* fn_0047bb70(void*, void*, unsigned);  // GUESS: memcpy
extern int fn_00478413(void*, int);  // GUESS: attach
extern int __stdcall fn_00484ee3(int, int);  // GUESS: an import (SelectObject)
void fn_00436c3d(Obj* o)  // GUESS: copies the shared object's state into this one
{
    o->f448 = 1;
    if (o == g_004a2d52)
        fn_004106b0(g_0049624c);
    fn_0047bb70(o->f10, g_004a2d52->f10, 0x428);
    fn_00478413(o->f438, g_004a2d52->f43c);
    o->f8 = g_004a2d52->f8;
    o->fc = fn_00484ee3(o->f43c, g_004a2d56);
}
