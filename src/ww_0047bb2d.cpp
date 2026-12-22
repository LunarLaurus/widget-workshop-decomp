// 0x0047bb2d MATCH flags=-3 -r- size=28
struct Obj { char pad[0x80]; int f80; };  // GUESS
extern Obj g_004a35a0;
// refs: data 0x004a35a0
void __stdcall fn_0047bb2d(int v)
{
    Obj* t = &g_004a35a0;
    t->f80 = v;
}
