// 0x00410074 MATCH flags=-3 -r- size=45
// Written by hand from the original. Names are guesses.
extern int g_004a2450;
extern "C" int __stdcall fn_00484955(const char *, int, int, int *);
void fn_00410074(int p1, int p2, const char *p3)
{
    const char *text = p3 ? p3 : "Widget Workshop";
    fn_00484955(text, p1, p2, &g_004a2450);
}
