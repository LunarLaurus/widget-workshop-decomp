// 0x00413c22 MATCH flags=-3 -r- -O1 -Ov size=84
// Written by hand from the original. Names are guesses.
// symbol=@CWResourceLangDir@$bdtr$qv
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
class CWResourceElement;
class CWResourceLangDir;
// 0x00413857 size 0x38
class CWResourceLangDir : public FTElement<CWResourceLangDir> {
public:
    virtual void v1();
    char pad0c[0x24 - 0x0c];
    FTList<CWResourceElement> m24;
};
#pragma pack()
extern CWResourceLangDir* g_owned;

void use()
{
    delete g_owned;
}
