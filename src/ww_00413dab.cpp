// 0x00413dab MATCH flags=-3 -r- -O1 -Ov size=84
// Written by hand from the original. Names are guesses.
// symbol=@CWResourceDir@$bdtr$qv
#pragma pack(1)
// 0x00427be8 size 0x14
class FList {
public:
    virtual ~FList() { FList::v1(); }
    virtual void v1();
    char pad04[0x14 - 0x04];
};
class CWResourceDir;
template <class T> class FTList : public FList {
public:
};
// 0x00436412 size 0x0c
class FElement {
public:
    virtual ~FElement() {}
    virtual void v1();
    char pad04[0x0c - 0x04];
};
class CWResourceElement;
template <class T> class FTElement : public FElement {
public:
};
class CWResourceLangDir;
class CWResourceDir;
// 0x004138bb size 0x38
class CWResourceDir : public FTElement<CWResourceDir> {
public:
    virtual void v1();
    char pad0c[0x24 - 0x0c];
    FTList<CWResourceLangDir> m24;
};
#pragma pack()
extern CWResourceDir* g_owned;

void use()
{
    delete g_owned;
}
