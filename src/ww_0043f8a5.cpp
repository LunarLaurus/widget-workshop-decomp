// 0x0043f8a5 MATCH flags=-3 size=19
// Written from decompiler output by reddington-x86gate rounds --drafts. Names are guesses from addresses.
extern "C" unsigned long __stdcall timeGetTime(void);

char fn_0043f8a5(unsigned int param_1)
{
    return param_1 < timeGetTime();
}
