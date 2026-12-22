// 0x00432c92 MATCH flags=-3 -r- size=37
// refs: data 0x00493de0 0x004a2944
struct App { char pad_00[0x1348]; int f1348; };  // GUESS
extern int g_00493de0;
extern App* g_004a2944;
int fn_00432c92(int a)  // GUESS: whether the feature is available
{
    return !(g_00493de0 == 0 && g_004a2944->f1348);
}
