// 0x0041616a MATCH flags=-3 -r- size=27
// refs: call 0x00414d47, data 0x004a26ec
struct Obj { char pad_00[0x100]; char f100; };  // GUESS
extern int g_004a26ec;
extern void fn_00414d47(int);  // GUESS
void fn_0041616a(Obj* p)  // GUESS
{
    p->f100 = 0;
    fn_00414d47(g_004a26ec);
}
