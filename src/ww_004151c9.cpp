// 0x004151c9 MATCH flags=-3 -r- -O1 -Ov size=63
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
struct D_0041505b {
    ~D_0041505b();
};
extern D_0041505b* g_004a26f8;
struct C_004151c9 {
    ~C_004151c9();
};

C_004151c9::~C_004151c9()
{
    delete g_004a26f8;
    g_004a26f8 = 0;
}
