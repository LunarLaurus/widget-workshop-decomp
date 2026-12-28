// OPEN: not yet the target's code. DISTANCE order=0 size=0 slots=14 regs_local=0 regs_eval=0 bytes=7
// 0x00417092 OPEN flags=-3 -r- size=197
// Drafted by tooling. Names are guesses from addresses or come from the class type records.
struct Window {
    char pad00[0x1c];
    void *m_hWnd;
};
struct Thread {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
    virtual Window *GetMainWnd();
};
extern Thread *fn_0046c933();
inline Window *mainWindow()
{
    return fn_0046c933() ? fn_0046c933()->GetMainWnd() : 0;
}
struct Panel {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11();
    virtual void SetTitle(char *title);
};
struct Frame {
    char pad00[0x30];
    Panel *panel;
};
extern Frame *g_004a2944;
extern char *fn_00416ee2(void *);
extern void fn_0047de74(const char *, char *, char *, char *, char *);
extern char *fn_00480b54(char *);
extern int fn_0047f4a0(char *, const char *, ...);
extern "C" int __stdcall fn_00484bad(void *, const char *);

void fn_00417092(void *doc)
{
    char drive[0x23];
    char title[0x100];
    char dir[0x100];
    char name[0x100];
    char ext[0x100];

    fn_0047de74(fn_00416ee2(doc), drive, dir, name, ext);
    fn_0047f4a0(title, "Widget Workshop - %s", fn_00480b54(name));
    Window *window = mainWindow();
    if (window)
        fn_00484bad(window->m_hWnd, title);
    if (g_004a2944)
        g_004a2944->panel->SetTitle(fn_00480b54(name));
}
