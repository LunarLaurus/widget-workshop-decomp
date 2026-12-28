// 0x0043388c MATCH flags=-3 -r- -O1 -Ov size=70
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
// 0x00438f9c size 0x04
class CWSprite {
public:
    CWSprite();
    virtual void v0();
    virtual ~CWSprite();
    virtual void v2();
};
// 0x00438f10 size 0x04
class CWReadOnlyUnpackedSprite : public CWSprite {
public:
    CWReadOnlyUnpackedSprite();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual ~CWReadOnlyUnpackedSprite();
};
// 0x004376e2 size 0x04
class CWUnpackedSprite : public CWReadOnlyUnpackedSprite {
public:
    CWUnpackedSprite();
    virtual void v3();
    virtual void v5();
    virtual void v7();
    virtual void v8();
    virtual ~CWUnpackedSprite();
};
// 0x0047a18d size 0x10
class CDC : public CObject {
public:
    CDC();
    virtual void v0();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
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
    virtual ~CDC();
    char pad04[0x10 - 0x04];
};
// 0x00437686 size 0x44c
class CWinGDib : public CWUnpackedSprite {
public:
    CWinGDib();
    virtual void v0();
    virtual void v4();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual ~CWinGDib();
    char pad04[0x438 - 0x04];
    CDC m438;
    char pad448[0x44c - 0x448];
};
// 0x004354f9 size 0x10
struct tagRECT {
    char pad00[0x10 - 0x00];
};
// 0x004353f3 size 0x10
class CRect : public tagRECT {
public:
    CRect();
};
// 0x004353ab size 0x1c
class CWToolbarElement : public CRect {
public:
    CWToolbarElement();
    virtual void v0();
    virtual void v1();
    virtual void v2();
    char pad14[0x1c - 0x14];
};
// 0x00435357 size 0x70
class CWBmpButton : public CWToolbarElement {
public:
    CWBmpButton();
    virtual void v1();
    virtual void v2();
    virtual ~CWBmpButton();
    char pad1c[0x70 - 0x1c];
};
// 0x004781df size 0x0c
class CString {
public:
    CString();
    ~CString();
    char pad00[0x0c - 0x00];
};
// 0x0047b0a8 size 0x08
class CGdiObject : public CObject {
public:
    CGdiObject();
    virtual void v0();
    virtual ~CGdiObject();
    char pad04[0x08 - 0x04];
};
// 0x00434bdf size 0x08
class CFont : public CGdiObject {
public:
    CFont();
    virtual void v0();
    virtual ~CFont();
};
// 0x00434d7d size 0x90
class CWStaticText : public CWBmpButton {
public:
    CWStaticText();
    virtual void v1();
    virtual void v2();
    virtual ~CWStaticText();
    char pad70[0x7c - 0x70];
    CString m7c;
    CFont m88;
};
// 0x00461a7b size 0x14
class CPtrArray : public CObject {
public:
    CPtrArray();
    virtual void v0();
    virtual ~CPtrArray();
    char pad04[0x14 - 0x04];
};
// 0x00434e60 size 0x38
class CWTrayToolbar : public CWToolbarElement {
public:
    CWTrayToolbar();
    virtual void v0();
    virtual void v1();
    virtual void v2();
    ~CWTrayToolbar();
    char pad1c[0x20 - 0x1c];
    CPtrArray m20;
    char pad34[0x38 - 0x34];
};
// 0x00434ec0 size 0x70
class CWBmpPushButton : public CWBmpButton {
public:
    CWBmpPushButton();
    virtual void v2();
    virtual void v4();
    virtual ~CWBmpPushButton();
};
// 0x004352f7 size 0x4c4
class CWTbar : public CWnd {
public:
    CWTbar();
    virtual void v7();
    virtual void v28();
    virtual ~CWTbar();
    CWinGDib m30;
    char pad47c[0x4a8 - 0x47c];
    CPtrArray m4a8;
    char pad4bc[0x4c4 - 0x4bc];
};
// 0x00434fd0 size 0x74
class CWBmpRadioButton : public CWBmpButton {
public:
    CWBmpRadioButton();
    virtual void v2();
    virtual ~CWBmpRadioButton();
    char pad70[0x74 - 0x70];
};
// 0x004782cc size 0x1c
class CPtrList : public CObject {
public:
    CPtrList();
    virtual void v0();
    virtual ~CPtrList();
    char pad04[0x1c - 0x04];
};
// 0x00434f46 size 0x20
class CGroupBox : public CPtrList {
public:
    CGroupBox();
    virtual ~CGroupBox();
    char pad1c[0x20 - 0x1c];
};
// 0x004354a5 size 0x1c
class CWTrayFolder {
public:
    CWTrayFolder();
    ~CWTrayFolder();
    CPtrArray m00;
    char pad14[0x1c - 0x14];
};
// 0x0045d223 size 0x10
class cFrameSet {
public:
    cFrameSet();
    ~cFrameSet();
    char pad00[0x10 - 0x00];
};
// 0x0043505a size 0xc58
class CWidgetTbar : public CWTbar {
public:
    CWidgetTbar();
    virtual void v28();
    virtual ~CWidgetTbar();
    CWBmpRadioButton m4c4;
    CWBmpRadioButton m538;
    CWBmpRadioButton m5ac;
    CGroupBox m620;
    CWBmpRadioButton m640[7];
    CGroupBox m96c;
    CWBmpPushButton m98c;
    CWBmpPushButton m9fc;
    char pada6c[0xa98 - 0xa6c];
    CWTrayFolder ma98[7];
    CWTrayToolbar mb5c;
    CWStaticText mb94;
    char padc24[0xc28 - 0xc24];
    cFrameSet mc28;
    cFrameSet mc38;
    cFrameSet mc48;
};
// 0x00435612 size 0x6ac
class CMainTbar : public CWTbar {
public:
    CMainTbar();
    virtual void v28();
    virtual ~CMainTbar();
    CWBmpButton m4c4;
    CWBmpButton m534;
    CWBmpRadioButton m5a4;
    CWBmpRadioButton m618;
    CGroupBox m68c;
};
// 0x00472099 size 0x34
class CView : public CWnd {
public:
    CView();
    virtual void v0();
    virtual void v5();
    virtual void v7();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v25();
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
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual ~CView();
    char pad30[0x34 - 0x30];
};
// 0x004355a6 size 0x17a8
class CWidgetView : public CView {
public:
    CWidgetView();
    virtual void v0();
    virtual void v7();
    virtual void v14();
    virtual void v23();
    virtual void v36();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v43();
    virtual ~CWidgetView();
    CMainTbar m34;
    CWidgetTbar m6e0;
    char pad1338[0x135c - 0x1338];
    CWinGDib m135c;
};
#pragma pack()

inline void* operator new(size_t, void* place) { return place; }

// guess: the construct function of the run-time class record of CWidgetView
void __stdcall fn_0043388c(void* place)
{
    new (place) CWidgetView;
}
