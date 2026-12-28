// 0x00427c2c MATCH flags=-3 -r- -O1 -Ov size=51
// Drafted by tooling. Names are guesses from addresses or come from the class type records.
struct FList {
    virtual ~FList();
    virtual void vf01();
    char unk4[16];
};

FList::~FList()
{
    FList::vf01();
}
