// 0x00413bfa MATCH flags=-3 -r- -O1 -Ov size=40
// Drafted by Reddington; the names are guesses from addresses.
// symbol=@C_00413bfa@$bdtr$qv

struct E0_00413bfa {
    ~E0_00413bfa() {}
};
struct C_00413bfa : E0_00413bfa {
};
extern C_00413bfa* g_owned;

void use() // the delete makes the compiler write the destructor
{
    delete g_owned;
}
