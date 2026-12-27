// 0x00411342 MATCH flags=-3 -r- -O1 -Ov size=63
// Drafted by Reddington; the names are guesses from addresses.

struct cFrameSet {
    ~cFrameSet();
};
extern cFrameSet* g_004a2694;
struct gRedXFrameInit {
    ~gRedXFrameInit();
};

gRedXFrameInit::~gRedXFrameInit()
{
    delete g_004a2694;
    g_004a2694 = 0;
}
