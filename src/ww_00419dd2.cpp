// 0x00419dd2 MATCH flags=-3 -r- -O1 -Ov size=57
// Names are guesses from addresses.

struct cTextControl;
extern "C" int sprintf(char*, const char*, ...);
extern char g_00491737[];
extern void fn_0041a504(cTextControl*, char*);

void fn_00419dd2(cTextControl* c, int a, int b)
{
    char text[256];
    sprintf(text, g_00491737, a, b);
    fn_0041a504(c, text);
}
