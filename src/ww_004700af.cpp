// 0x004700af MATCH flags=-3 size=24
struct S { int a; };  // GUESS
extern int g_004a3614;
extern void fn_00466d95(S*);
// refs: call 0x00466d95, data 0x004a3614
void fn_004700af(S* p)
{
    g_004a3614 = 1;
    fn_00466d95(p);
}
