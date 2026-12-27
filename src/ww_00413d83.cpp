// 0x00413d83 MATCH flags=-3 -r- -O1 -Ov size=40
// Drafted by Reddington; the names are guesses from addresses.
// symbol=@C_00413d83@$bdtr$qv

struct E0_00413d83 {
    ~E0_00413d83() {}
};
struct C_00413d83 : E0_00413d83 {
};
extern C_00413d83* g_owned;

void use() // the delete makes the compiler write the destructor
{
    delete g_owned;
}
