// 0x004139db MATCH flags=-3 -r- -O1 -Ov size=58
// Written by hand from the original. Names are guesses.
// symbol=@C_004139db@$bdtr$qv
// The destructor the compiler writes for a list class; the delete below makes the compiler write it.
class FList {
public:
    virtual ~FList() { FList::vf01(); }
    virtual void vf01();
    int f4, f8, fc, f10;
};
class C_004139db : public FList {
};
extern C_004139db *g_owned;

void use()
{
    delete g_owned;
}
