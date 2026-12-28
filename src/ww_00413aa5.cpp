// 0x00413aa5 MATCH flags=-3 -r- -O1 -Ov size=68
// Written by hand from the original. Names are guesses.
// symbol=@CWResourceElement@$bdtr$qv
struct FElement {
    virtual ~FElement() {}
    virtual void v1();
    FElement *prev, *next;
};
template <class T> struct FTElement : FElement {
};
class CWResourceElement : public FTElement<CWResourceElement> {
public:
    virtual ~CWResourceElement() { ::operator delete(data); }
    virtual void v1();
    virtual void v2();
    char pad0c[0x24 - 0x0c];
    void *data;
};
extern CWResourceElement *g_owned;

void use()
{
    delete g_owned;
}
