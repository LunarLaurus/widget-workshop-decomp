// 0x00472d27 MATCH flags=-3 -r- size=29
// refs: data 0x0049f65c a class name
struct Create { char pad_00[0x28]; char* f28; };  // GUESS: a window creation record
extern char g_0049f65c[];
int fn_00472d27(int a, Create* c)  // GUESS: fills in the class name
{
    if (c->f28 == 0)
        c->f28 = g_0049f65c;
    return 1;
}
