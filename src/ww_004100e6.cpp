// OPEN: not yet the target's code. DISTANCE order=29 size=19 slots=15 regs_local=0 regs_eval=0 bytes=34
// 0x004100e6 OPEN flags=-3 -r- size=53
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
// refs: 0x0047f4a0 sprintf, 0x00484955 an import (MessageBox), data 0x00490070 0x00490080 0x004a2450
extern char g_00490070[];
extern char g_004a2450[];
extern char g_004a2450[];
extern int fn_0047f4a0(char*, char*, int);  // GUESS: sprintf
extern int __stdcall fn_00484961(char*, int, char*, char*);  // GUESS: an import (MessageBox-like)
void fn_004100e6(int a, int code, char* title)  // GUESS: shows a message built from a code
{
    char buf[0x20];
    char* t;
    t = title ? title : g_00490070;
    fn_0047f4a0(buf, g_004a2450, code);
    fn_00484961(t, a, buf, g_004a2450);
}
