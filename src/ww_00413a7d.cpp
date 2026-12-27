// 0x00413a7d MATCH flags=-3 -r- -O1 -Ov size=40
// symbol=@C_00413a7d@$bdtr$qv
// The destructor the compiler writes for a class with an empty base. The delete below makes the compiler write it.
struct B_00413a7d {
    ~B_00413a7d() {}
};
struct C_00413a7d : B_00413a7d {
};
extern C_00413a7d* g_owned;

void use()
{
    delete g_owned;
}
