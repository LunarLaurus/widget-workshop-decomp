// 0x00432229 MATCH flags=-3 -r- -O1 -Ov size=62
// Written from decompiler output by reddington-x86gate rounds --drafts. Names are guesses from addresses.
extern int fn_00422a68(int, unsigned short);

void fn_00432229(int param_1, unsigned short param_2)
{
    if ((short)param_2 <= 30) {
        fn_00422a68(param_1 + 0xc28, param_2);
        return;
    }
    fn_00422a68(param_1 + 0xc38, param_2 - 0x1e);
}
