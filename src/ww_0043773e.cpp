// 0x0043773e MATCH flags=-3 -r- -O1 -Ov size=47
// Drafted by Reddington; the names are guesses from addresses.
// symbol=@CWUnpackedSprite@$bdtr$qv

struct E0_0043773e {
    ~E0_0043773e() {}
};
struct E1_0043773e : E0_0043773e {
    ~E1_0043773e() {}
};
struct CWUnpackedSprite : E1_0043773e {
};
extern CWUnpackedSprite* g_owned;

void use() // the delete makes the compiler write the destructor
{
    delete g_owned;
}
