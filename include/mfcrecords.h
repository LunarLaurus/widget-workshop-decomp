// The classes of MFC 3.0 that functions' type records name: base chain, size, members with a destructor, destructor and
// operator delete as the records in the exe hold them. Member names and the padding are placeholders.
// GUESS: the virtual functions.
#ifndef MFCRECORDS_H
#define MFCRECORDS_H

struct CString {  // 0x0c bytes, no virtual function
    int first, second, third;  // GUESS
    CString();
    CString(const CString& other);
    CString(const char* text);                      // 0x0046c0e5
    ~CString();
};
struct CObject {  // 4 bytes
    CObject();
    virtual struct CRuntimeClass* GetRuntimeClass() const;
    virtual ~CObject();
    void operator delete(void* p) { ::operator delete(p); }
};
// A file that constructs or destroys a GDI object defines the constructors and destructors it inlines.
struct CGdiObject : CObject {  // 8 bytes
    int handle;  // +0x04
    CGdiObject();
    virtual struct CRuntimeClass* GetRuntimeClass() const;
    virtual ~CGdiObject();
    int DeleteObject();                             // 0x00479be9
    int GetSafeHandle();
    int Attach(int object);                         // 0x00479b64
};
struct CBitmap : CGdiObject {
    CBitmap();
    virtual struct CRuntimeClass* GetRuntimeClass() const;
    virtual ~CBitmap();
};
struct CPen : CGdiObject {
    CPen();
    virtual struct CRuntimeClass* GetRuntimeClass() const;
    virtual ~CPen();
};
struct CBrush : CGdiObject {
    CBrush();
    virtual struct CRuntimeClass* GetRuntimeClass() const;
    virtual ~CBrush();
};
struct CPtrList : CObject {  // 0x1c bytes
    char pad04[0x0c - 4];
    int count;  // +0x0c
    char pad10[0x1c - 0x10];
    virtual struct CRuntimeClass* GetRuntimeClass() const;
    virtual ~CPtrList();
};
struct CCmdTarget : CObject {  // 0x1c bytes
    char pad04[0x1c - 4];
    virtual struct CRuntimeClass* GetRuntimeClass() const;
    virtual ~CCmdTarget();
};
struct CWinThread : CCmdTarget {  // 0x60 bytes
    char pad1c[0x60 - 0x1c];
    virtual struct CRuntimeClass* GetRuntimeClass() const;
    virtual ~CWinThread();
};
struct CWinApp : CWinThread {  // 0xd4 bytes
    CWinApp(const char* name);                      // 0x0045d97d
    char pad60[0x88 - 0x60];
    void* f88;  // +0x88, names from here on are a GUESS
    void* f8c;
    char pad90[0x9c - 0x90];
    struct CRecentFileList* recent;  // +0x9c
    CPtrList templates;              // +0xa0
    unsigned short atom1;            // +0xbc
    unsigned short atom2;
    char padc0[0xd4 - 0xc0];
    virtual struct CRuntimeClass* GetRuntimeClass() const;
    virtual ~CWinApp();
};
struct CDocTemplate : CCmdTarget {  // 0x60 bytes
    char pad1c[0x54 - 0x1c];
    CString s54;  // +0x54
    virtual struct CRuntimeClass* GetRuntimeClass() const;
    virtual ~CDocTemplate();
};
struct CWnd : CCmdTarget {  // 0x30 bytes
    int f1c;  // +0x1c
    char pad20[0x30 - 0x20];
    virtual struct CRuntimeClass* GetRuntimeClass() const;
    virtual ~CWnd();
};
struct CDialog : CWnd {  // 0x44 bytes
    int f30;  // +0x30
    char pad34[0x3c - 0x34];
    int f3c;  // +0x3c
    char pad40[0x44 - 0x40];
    CDialog(int code, int extra);                   // 0x00466afe
    virtual struct CRuntimeClass* GetRuntimeClass() const;
    virtual ~CDialog();
    virtual void v2();  virtual void v3();  virtual void v4();  virtual void v5();  virtual void v6();  virtual void v7();
    virtual void v8();  virtual void v9();  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25();
    virtual void v26(); virtual void v27();
    virtual int DoModal();  // slot 28
};
struct CCommonDialog : CDialog {  // 0x44 bytes
    virtual struct CRuntimeClass* GetRuntimeClass() const;
    virtual ~CCommonDialog();
};
#pragma pack(1)
struct CPrintDialog : CCommonDialog {  // 0x8a bytes
    void* f44;  // +0x44
    char pad48[0x8a - 0x48];
    CPrintDialog(int arg);                          // 0x004672ca
    virtual struct CRuntimeClass* GetRuntimeClass() const;
    virtual ~CPrintDialog();
};
#pragma pack()
struct CException : CObject {  // 8 bytes
    int info;  // GUESS
    CException();                                   // 0x004695bc
    virtual struct CRuntimeClass* GetRuntimeClass() const;
    virtual ~CException();
    virtual void describe();
    void operator delete(void* p) { CObject::operator delete(p); }
};
struct CFile : CObject {  // 0x0c bytes
    void* handle;
    int f8;
    CFile(int mode);                                // 0x00469a42
    virtual struct CRuntimeClass* GetRuntimeClass() const;
    virtual ~CFile();
};
struct CDC : CObject {  // 0x10 bytes
    int f4, hdc, fc;  // GUESS: names
    virtual void v2();  virtual void v3();  virtual void v4();  virtual void v5();  virtual void v6();  virtual void v7();
    virtual void v8();  virtual void v9();  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14();
    virtual void s15(int v);  // slot 15
    void toDevice(struct Pt* p, int n);  // inline, defined by the file that uses it
    virtual struct CRuntimeClass* GetRuntimeClass() const;
    virtual ~CDC();
};
struct CWindowDC : CDC {  // 0x14 bytes
    int f10;
    CWindowDC(void* wnd);                           // 0x004799de
    virtual struct CRuntimeClass* GetRuntimeClass() const;
    virtual ~CWindowDC();
};
#endif
