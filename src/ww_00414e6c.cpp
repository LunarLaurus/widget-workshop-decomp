// 0x00414e6c MATCH flags=-3 -r- size=39
// Drafted by tooling. Names are guesses from addresses or come from the class type records.
extern char fn_004263fc(int);
extern void fn_00414aa8(char, char);
extern int g_004a2848;

void fn_00414e6c(void)
{
    int unused = 0;
    char cVar1 = fn_004263fc(g_004a2848);

    fn_00414aa8(0xffffffff, cVar1);
}
