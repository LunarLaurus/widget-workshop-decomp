// 0x0043fced MATCH flags=-3 -r- -O1 -Ov size=45
// Drafted by Reddington; the names are guesses from addresses.

extern char* g_004a3080;
struct PowTabInit {
    ~PowTabInit();
};

PowTabInit::~PowTabInit()
{
    delete g_004a3080;
}
