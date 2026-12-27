// 0x00414fc6 MATCH flags=-3 -r- -O1 -Ov size=63
// Drafted by Reddington; the names are guesses from addresses.

struct cMenuBar {
    ~cMenuBar();
};
extern cMenuBar* g_004a26ec;
struct cMenuBarInit {
    ~cMenuBarInit();
};

cMenuBarInit::~cMenuBarInit()
{
    delete g_004a26ec;
    g_004a26ec = 0;
}
