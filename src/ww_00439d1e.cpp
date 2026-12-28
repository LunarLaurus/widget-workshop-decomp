// 0x00439d1e MATCH flags=-3 size=23
// Written from decompiler output by reddington-x86gate rounds --drafts. Names are guesses from addresses.
extern "C" void *__stdcall LoadCursorA(int, char *);
extern "C" int __stdcall SetCursor(void *);

short fn_00439d1e(void)
{
    SetCursor(LoadCursorA(0, (char *)0x7f00));
}
