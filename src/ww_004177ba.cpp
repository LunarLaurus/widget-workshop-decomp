// 0x004177ba MATCH flags=-3 -r- -O1 -Ov size=63
// Drafted by Reddington; the names are guesses from addresses.

struct cFile {
    ~cFile();
};
extern cFile* g_004a270c;
struct cFileInit {
    ~cFileInit();
};

cFileInit::~cFileInit()
{
    delete g_004a270c;
    g_004a270c = 0;
}
