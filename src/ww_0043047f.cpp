// 0x0043047f MATCH flags=-3 -r- -O1 -Ov size=54
// Drafted by tooling. Names are guesses from addresses or come from the class type records.
struct CWnd {
    char pad00[0x1c];
    void *m_hWnd;
    void *GetSafeHwnd() const { return this == 0 ? 0 : m_hWnd; }
};
extern CWnd g_0049f5fc;  // GUESS: MFC's wndTopMost
extern "C" int __stdcall SetWindowPos(void *, void *, int, int, int, int, int);
extern void fn_004725c3(CWnd *);

void fn_0043047f(CWnd *window)
{
    SetWindowPos(window->m_hWnd, g_0049f5fc.GetSafeHwnd(), 0, 0, 0, 0, 3);
    fn_004725c3(window);
}
