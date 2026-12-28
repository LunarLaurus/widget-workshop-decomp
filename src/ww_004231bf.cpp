// 0x004231bf MATCH flags=-3 -r- -O1 -Ov size=55
// Written by hand from the original. Names are guesses.
// symbol=@cAbstractPane@$bctr$qv
struct FRect {
    short a, b, c, d;
    FRect(int, int, int, int);
};
class cAbstractPane {
public:
    cAbstractPane();
    virtual ~cAbstractPane();
    int f4;
    FRect rect;
};

cAbstractPane::cAbstractPane()
    : rect(0, 0, 0, 0)
{
    f4 = 0;
}
