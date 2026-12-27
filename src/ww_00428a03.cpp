// 0x00428a03 MATCH flags=-3 -r- -O1 -Ov size=40
// Drafted by Reddington; the names are guesses from addresses.
// symbol=@C_00428a03@$bdtr$qv

struct E0_00428a03 {
    ~E0_00428a03() {}
};
struct C_00428a03 : E0_00428a03 {
};
extern C_00428a03* g_owned;

void use() // the delete makes the compiler write the destructor
{
    delete g_owned;
}
