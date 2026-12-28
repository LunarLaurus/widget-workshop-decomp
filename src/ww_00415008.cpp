// 0x00415008 MATCH flags=-3 -r- -O1 -Ov size=16
// Written from decompiler output by reddington-x86gate rounds --drafts. Names are guesses from addresses.
extern int fn_00481530(void);

short fn_00415008(void)
{
    return fn_00481530() % 0x7fffffff;
}
