// 0x00428448 MATCH flags=-3 -r- -O1 -Ov size=65
// Written by hand from the original. Names are guesses.
// symbol=@C_00428448@$bdtr$qv
class FList {
public:
    virtual ~FList() { FList::vf01(); }
    virtual void vf01();
    int f4, f8, fc, f10;
};
class B_00428448 : public FList {
};
class C_00428448 : public B_00428448 {
};
extern C_00428448 *g_owned;

void use()
{
    delete g_owned;
}
