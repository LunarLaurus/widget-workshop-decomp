// 0x0043f163 MATCH flags=-3 -r- -O1 -Ov size=66
// Drafted by Reddington; the names are guesses from addresses.

extern void fn_0043f39f();
extern char* g_004a3038;
struct HWaveOut {
    ~HWaveOut();
};

HWaveOut::~HWaveOut()
{
    fn_0043f39f();
    if (g_004a3038) {
        delete g_004a3038;
        g_004a3038 = 0;
    }
}
