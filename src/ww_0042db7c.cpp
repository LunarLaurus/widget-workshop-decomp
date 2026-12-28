// 0x0042db7c MATCH flags=-3 -r- -O1 -Ov size=63
// Written by hand from the original. Names are guesses.
// symbol=@CWBmpButton@$bctr$qv
struct tagRECT {
    int left, top, right, bottom;
};
struct CRect : tagRECT {
    CRect() {}
};
class CWToolbarElement : public CRect {
public:
    CWToolbarElement() { f14 = -1; }
    virtual void v0();
    virtual void v1() = 0;
    virtual void v2();
    int f14, f18;
};
class CWBmpButton : public CWToolbarElement {
public:
    CWBmpButton();
    virtual void v1();
    virtual void v2();
    virtual ~CWBmpButton();
    int f1c;
    char pad20[0x6c - 0x20];
    int f6c;
};

CWBmpButton::CWBmpButton()
{
    f1c = 0;
    f6c = 1;
}
