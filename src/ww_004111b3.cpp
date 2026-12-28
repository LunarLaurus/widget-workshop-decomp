// 0x004111b3 MATCH flags=-3 -r- -O1 -Ov size=36
// Names are guesses from addresses.

extern "C" int sprintf(char*, const char*, ...);
extern char g_00490482[];

void fn_004111b3(int a)
{
    char text[200];
    sprintf(text, g_00490482, a);
}
