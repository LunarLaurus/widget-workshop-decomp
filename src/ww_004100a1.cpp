// 0x004100a1 MATCH flags=-3 -r- size=69
// refs: 0x0047f4a0 sprintf, 0x00484955 an import (MessageBox), data 0x00490070 0x00490080 0x004a2450
extern char g_00490070[];
extern char g_00490080[];
extern char g_004a2450[];
extern int fn_0047f4a0(char*, char*, int);  // GUESS: sprintf
extern int __stdcall fn_00484955(char*, int, char*, char*);  // GUESS: an import (MessageBox-like)
void fn_004100a1(int a, int code, char* title)  // GUESS: shows a message built from a code
{
    char buf[0x20];
    char* t;
    t = title ? title : g_00490070;
    fn_0047f4a0(buf, g_00490080, code);
    fn_00484955(t, a, buf, g_004a2450);
}
