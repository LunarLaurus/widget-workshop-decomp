// 0x00410b24 MATCH flags=-3 -r- size=55
// refs: 0x0047f4a0 sprintf, 0x0045f99f shows a message
extern int fn_0047f4a0(char*, const char*, char*);  // GUESS: sprintf
extern void __stdcall fn_0045f99f(char*, int, int);  // GUESS: shows a message
void fn_00410b24(int a, char* text)  // GUESS: shows an error message built from a text
{
    char buf[256];
    fn_0047f4a0(buf, "Save changes to %s?", text);
    fn_0045f99f(buf, 0x2003, 0);
}
