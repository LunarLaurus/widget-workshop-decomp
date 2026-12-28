// 0x00432d65 MATCH flags=-3 -r- -O1 -Ov size=34
// Written by hand from the original. Names are guesses.
// symbol=@CWBmpRadioButton@$bctr$qv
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

class CWBmpRadioButton : public CWBmpButton {
public:
    CWBmpRadioButton();
    virtual void v2();
    virtual ~CWBmpRadioButton();
    char pad70[0x74 - 0x70];
};

CWBmpRadioButton::CWBmpRadioButton()
{
}
