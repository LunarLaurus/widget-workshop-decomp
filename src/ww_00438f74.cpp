// 0x00438f74 MATCH flags=-3 -r- -O1 -Ov size=40
// Drafted by Reddington; the names are guesses from addresses.
// symbol=@CWReadOnlyUnpackedSprite@$bdtr$qv

struct E0_00438f74 {
    ~E0_00438f74() {}
};
struct CWReadOnlyUnpackedSprite : E0_00438f74 {
};
extern CWReadOnlyUnpackedSprite* g_owned;

void use() // the delete makes the compiler write the destructor
{
    delete g_owned;
}
