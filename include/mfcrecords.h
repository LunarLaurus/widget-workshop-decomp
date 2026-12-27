// The classes of MFC 3.0 that functions' type records name: base chain, size, members with a destructor, destructor and
// operator delete as the records in the exe hold them. Member names and the padding are placeholders.
// GUESS: the virtual functions.
#ifndef MFCRECORDS_H
#define MFCRECORDS_H

struct CString {  // 0x0c bytes, no virtual function
    int first, second, third;  // GUESS
    CString();
    CString(const CString& other);
    CString(const char* text);
    ~CString();
};
struct CObject {  // 4 bytes
    virtual void first();
    virtual ~CObject();
    void operator delete(void* p);
};
struct CPtrList : CObject {  // 0x1c bytes
    char pad04[0x1c - 4];
    virtual ~CPtrList();
};
struct CCmdTarget : CObject {  // 0x1c bytes
    char pad04[0x1c - 4];
    virtual ~CCmdTarget();
};
struct CWinThread : CCmdTarget {  // 0x60 bytes
    char pad1c[0x60 - 0x1c];
    virtual ~CWinThread();
};
struct CWinApp : CWinThread {  // 0xd4 bytes
    char pad60[0xa0 - 0x60];
    CPtrList templates;  // +0xa0, name a GUESS
    char padbc[0xd4 - 0xbc];
    virtual ~CWinApp();
};
struct CDocTemplate : CCmdTarget {  // 0x60 bytes
    char pad1c[0x54 - 0x1c];
    CString s54;  // +0x54
    virtual ~CDocTemplate();
};
struct CWnd : CCmdTarget {  // 0x30 bytes
    int f1c;  // +0x1c
    char pad20[0x30 - 0x20];
    virtual ~CWnd();
};
struct CDialog : CWnd {  // 0x44 bytes
    int f30;  // +0x30
    char pad34[0x3c - 0x34];
    int f3c;  // +0x3c
    char pad40[0x44 - 0x40];
    CDialog(int code, int extra);
    virtual ~CDialog();
};
struct CCommonDialog : CDialog {  // 0x44 bytes
    virtual ~CCommonDialog();
};
struct CException : CObject {  // 8 bytes
    int info;  // GUESS
    CException();
    virtual ~CException();
    virtual void describe();
    void operator delete(void* p);
};
struct CFile : CObject {  // 0x0c bytes
    void* handle;
    int f8;
    CFile(int mode);
    virtual ~CFile();
};
struct CDC : CObject {  // 0x10 bytes
    int hdc;
    int f8, fc;  // GUESS
    virtual ~CDC();
};
#endif
