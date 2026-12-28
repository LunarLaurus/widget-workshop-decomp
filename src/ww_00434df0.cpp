// 0x00434df0 MATCH flags=-3 -r- -O1 -Ov size=112
// Written by hand from the original. Names are guesses.
// symbol=@CWStaticText@$bdtr$qv
#pragma pack(1)
// 0x0047b65b size 0x04
class CObject {
public:
    virtual void v0();
    virtual ~CObject() {}
    virtual void v2();
    virtual void v3();
    virtual void v4();
    void operator delete(void* p) { ::operator delete(p); }
};
// 0x004353f3 size 0x10
class CRect {
public:
    char pad00[0x10 - 0x00];
};
// 0x004353ab size 0x1c
class CWToolbarElement : public CRect {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    char pad14[0x1c - 0x14];
};
// 0x00435357 size 0x70
class CWBmpButton : public CWToolbarElement {
public:
    virtual void v1();
    virtual void v2();
    virtual ~CWBmpButton();
    char pad1c[0x70 - 0x1c];
};
// 0x004781df size 0x0c
class CString {
public:
    ~CString();
    char pad00[0x0c - 0x00];
};
// 0x0047b0a8 size 0x08
class CGdiObject : public CObject {
public:
    virtual void v0();
    int DeleteObject();
    virtual ~CGdiObject() { DeleteObject(); }
    char pad04[0x08 - 0x04];
};
// 0x00434bdf size 0x08
class CFont : public CGdiObject {
public:
    virtual void v0();
};
// 0x00434d7d size 0x90
class CWStaticText : public CWBmpButton {
public:
    virtual void v1();
    virtual void v2();
    char pad70[0x7c - 0x70];
    CString m7c;
    CFont m88;
};
#pragma pack()
extern CWStaticText* g_owned;

void use()
{
    delete g_owned;
}
