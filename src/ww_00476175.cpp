// 0x00476175 MATCH flags=-3 -r- size=76
// refs: data 0x0049f67d a class name, 0x004a36bc
struct Create { char pad_00[0x20]; unsigned style; char pad_24[4]; char* f28; unsigned f2c; };  // GUESS: a window creation record
extern char g_0049f67d[];
extern int g_004a36bc;
int fn_00476175(int a, Create* c)  // GUESS: fills in the class name and the styles
{
    if (c->f28 == 0)
        c->f28 = g_0049f67d;
    if ((c->style & 0x8000) && g_004a36bc)
        c->style |= 0x4000;
    if (g_004a36bc)
        c->f2c |= 0x200;
    return 1;
}
