// 0x00432683 MATCH flags=-3 -r- size=93
// refs: data 0x004a2864
struct Sub { char b[0x74]; };  // GUESS: three consecutive sub-objects
struct W { char pad_00[0x4c4]; Sub s0; Sub s1; Sub s2; char pad_620[0x1c]; Sub* f63c; };  // GUESS
extern int g_004a2864;
short fn_00432683(W* w)  // GUESS: which of the three sub-objects is the current one
{
    Sub* cur;
    if (g_004a2864 == 0)
        return 0;
    cur = w->f63c;
    if (&w->s0 == cur)
        return 0;
    if (&w->s1 == cur)
        return 1;
    if (&w->s2 == cur)
        return 2;
    return 0;
}
