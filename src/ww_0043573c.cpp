// 0x0043573c MATCH flags=-3 -r- -O1 -Ov size=70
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
// 0x00478223 size 0x30
class CWnd : public CCmdTarget {
public:
    CWnd();
    virtual void v0();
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
    virtual ~CWnd();
    char pad1c[0x30 - 0x1c];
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
// 0x00478320 size 0xc0
class CFrameWnd : public CWnd {
public:
    CFrameWnd();
    virtual void v0();
    virtual void v5();
    virtual void v7();
    virtual void v14();
    virtual void v18();
    virtual void v22();
    virtual void v25();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual ~CFrameWnd();
    char pad30[0x64 - 0x30];
    CPtrList m64;
    char pad80[0xa8 - 0x80];
    CString ma8;
    char padb4[0xc0 - 0xb4];
};
// 0x0047b6ee size 0x08
class CMenu : public CObject {
public:
    CMenu();
    virtual void v0();
    virtual void v5();
    virtual void v6();
    virtual ~CMenu();
    char pad04[0x08 - 0x04];
};
// 0x00435c02 size 0xd0
class CMainFrame : public CFrameWnd {
public:
    CMainFrame();
    virtual void v0();
    virtual void v7();
    virtual void v14();
    virtual void v33();
    virtual ~CMainFrame();
    char padc0[0xc4 - 0xc0];
    CMenu mc4;
    char padcc[0xd0 - 0xcc];
};
#pragma pack()

inline void* operator new(size_t, void* place) { return place; }

// guess: the construct function of the run-time class record of CMainFrame
void __stdcall fn_0043573c(void* place)
{
    new (place) CMainFrame;
}
