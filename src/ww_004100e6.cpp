// 0x004100e6 MATCH flags=-3 -r- -O1 -Ov size=53
// Written by hand from the original. Names are guesses.
extern int g_004a2450;
extern "C" int __stdcall fn_00484961(const char *title, int a, int b, int c, unsigned long d, int *e);

int fn_004100e6(int a, int b, int c, unsigned short d, const char *title)
{
    const char *text = title ? title : "Widget Workshop";
    return fn_00484961(text, a, b, c, d, &g_004a2450);
}
