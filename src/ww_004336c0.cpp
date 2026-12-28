// 0x004336c0 MATCH flags=-3 -r- -O1 -Ov size=70
#include <stddef.h>

#pragma pack(1)
// 0x0047b65b size 0x04
class CObject {
public:
    CObject();
    virtual void v0();
    virtual ~CObject();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    void operator delete(void* p) { ::operator delete(p); }
};
// 0x00478278 size 0x1c
class CCmdTarget : public CObject {
public:
    CCmdTarget();
    virtual void v0();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual ~CCmdTarget();
    char pad04[0x1c - 0x04];
};
// 0x004781df size 0x0c
class CString {
public:
    CString();
    ~CString();
    char pad00[0x0c - 0x00];
};
// 0x004782cc size 0x1c
class CPtrList : public CObject {
public:
    CPtrList();
    virtual void v0();
    virtual ~CPtrList();
    char pad04[0x1c - 0x04];
};
// 0x00468dc6 size 0x60
class CDocument : public CCmdTarget {
public:
    CDocument();
    virtual void v0();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual ~CDocument();
    CString m1c;
    CString m28;
    char pad34[0x38 - 0x34];
    CPtrList m38;
    char pad54[0x60 - 0x54];
};
// 0x00433838 size 0x60
class CWidgetDoc : public CDocument {
public:
    CWidgetDoc();
    virtual void v0();
    virtual void v2();
    virtual void v7();
    virtual void v18();
    virtual void v23();
    virtual ~CWidgetDoc();
};
#pragma pack()

inline void* operator new(size_t, void* place) { return place; }

// guess: the construct function of the run-time class record of CWidgetDoc
void __stdcall fn_004336c0(void* place)
{
    new (place) CWidgetDoc;
}
