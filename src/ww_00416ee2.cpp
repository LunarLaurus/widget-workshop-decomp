// 0x00416ee2 MATCH flags=-3 -r- size=56
// refs: call 0x0042d5a3, data 0x004a2858
struct Obj { char pad_00[0x102]; char f102; char pad_103[4]; char f107[0x100]; char f207[1]; };  // GUESS
extern int g_004a2858;
extern char fn_0042d5a3(int);  // GUESS
char* fn_00416ee2(Obj* p)  // GUESS: picks one of the name buffers
{
    if (fn_0042d5a3(g_004a2858))
        return p->f207;
    if (p->f102 == 0)
        return p->f107;
    return (char*)p;
}
