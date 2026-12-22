// 0x00416142 MATCH flags=-3 -O1 -r- size=40
// refs: call 0x00416134, call 0x00414d47, data 0x004a26ec
struct S { char pad_00[0x100]; char f100; };  // GUESS
extern int g_004a26ec;
extern char fn_00416134(S*);  // GUESS
extern void fn_00414d47(int);  // GUESS
void fn_00416142(S* p)
{
    if (!fn_00416134(p)) {
        p->f100 = 1;
        fn_00414d47(g_004a26ec);
    }
}
