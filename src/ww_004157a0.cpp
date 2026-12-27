// 0x004157a0 MATCH flags=-3 -r- -O1 -Ov size=63
// Drafted by Reddington; the names are guesses from addresses.

struct cUndo {
    ~cUndo();
};
extern cUndo* g_004a2704;
struct cUndoInit {
    ~cUndoInit();
};

cUndoInit::~cUndoInit()
{
    delete g_004a2704;
    g_004a2704 = 0;
}
