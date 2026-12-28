// 0x00434c2f MATCH flags=-3 -r- -O1 -Ov size=82
// symbol=@CFont@$bdtr$qv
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
// 0x0047b0a8 size 0x08
class CGdiObject : public CObject {
public:
    int DeleteObject();                 // 0x00479be9
    virtual void v0();
    virtual ~CGdiObject() { DeleteObject(); }
    char pad04[0x08 - 0x04];
};
// 0x00434bdf size 0x08
class CFont : public CGdiObject {
public:
    virtual void v0();
    virtual ~CFont() {}
};
#pragma pack()

extern CFont* g_owned;

void use()
{
    delete g_owned;
}
