// 0x00410bb8 MATCH flags=-3 -r- size=96
// Drafted by tooling. Names are guesses from addresses or come from the class type records.
struct CString {
    char *m_pchData;
    int pad[2];  // GUESS
    CString();
    ~CString();
};
extern int fn_0047b794(CString *, int);
extern int __stdcall fn_0045f99f(char *, int, int);  // GUESS: a message box

int fn_00410bb8(int unused, unsigned short code)
{
    CString text;
    fn_0047b794(&text, code + 0x1f40);
    return fn_0045f99f(text.m_pchData, 1, 0);
}
