// 0x00441962 MATCH flags=-3 -r- size=47
struct S { char pad[0x1a5]; int f1a5; int f1a9; };  // GUESS
void fn_00441962(S* p)
{
    if (!(char)(p->f1a5 == 0)) {
        p->f1a5 = 0;
        p->f1a9 = 0;
    }
}
