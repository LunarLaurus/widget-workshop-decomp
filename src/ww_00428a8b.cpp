// 0x00428a8b MATCH flags=-3 -r- -O1 -Ov size=47
// Drafted by Reddington; the names are guesses from addresses.
// symbol=@cOffscreenUpdateElement@$bdtr$qv

struct E0_00428a8b {
    ~E0_00428a8b() {}
};
struct E1_00428a8b : E0_00428a8b {
    ~E1_00428a8b() {}
};
struct cOffscreenUpdateElement : E1_00428a8b {
};
extern cOffscreenUpdateElement* g_owned;

void use() // the delete makes the compiler write the destructor
{
    delete g_owned;
}
