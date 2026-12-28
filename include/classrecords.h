// Written by reddington-x86gate typeinfo from the program's class records. Class names, sizes, bases and
// members with a destructor are the records'; the names of functions and members are placeholders.
#pragma pack(1)
// 0x00427be8 size 0x14
class FList {
public:
    FList();
    virtual ~FList();  // 0x00427c2c
    virtual void v1();  // 0x004361a2
    char pad04[0x14 - 0x04];
};
class CWResourceDir;
template <class T> class FTList : public FList {
public:
    FTList();
    virtual ~FTList();  // 0x004139db
};
// 0x00436412 size 0x0c
class FElement {
public:
    FElement();
    virtual ~FElement();  // 0x0043645a
    virtual void v1();  // 0x0043640b
    char pad04[0x0c - 0x04];
};
class CWResourceElement;
template <class T> class FTElement : public FElement {
public:
    FTElement();
    virtual ~FTElement();  // 0x00413a7d
};
// 0x004137fb size 0x28
class CWResourceElement : public FTElement<CWResourceElement> {
public:
    CWResourceElement();
    virtual void v1();  // 0x00413ae9
    virtual ~CWResourceElement();  // 0x00413aa5
    char pad0c[0x28 - 0x0c];
};
class CWResourceElement;
class CWResourceLangDir;
// 0x00413857 size 0x38
class CWResourceLangDir : public FTElement<CWResourceLangDir> {
public:
    CWResourceLangDir();
    virtual void v1();  // 0x00413c76
    virtual ~CWResourceLangDir();  // 0x00413c22
    char pad0c[0x24 - 0x0c];
    FTList<CWResourceElement> m24;
};
class CWResourceLangDir;
class CWResourceDir;
// 0x004138bb size 0x38
class CWResourceDir : public FTElement<CWResourceDir> {
public:
    CWResourceDir();
    virtual void v1();  // 0x00413dff
    virtual ~CWResourceDir();  // 0x00413dab
    char pad0c[0x24 - 0x0c];
    FTList<CWResourceLangDir> m24;
};
// 0x0041cb12 size 0x0e
class cDialogControl {
public:
    cDialogControl();
    virtual ~cDialogControl();  // 0x00417c18
    virtual void v1();  // 0x00417c42
    virtual void v2();  // 0x00417c70
    virtual void v3();  // 0x00417c99
    virtual void v4();  // 0x00417c52
    virtual void v5();  // 0x00417bf0
    virtual void v6();  // 0x00417c02
    char pad04[0x0e - 0x04];
};
// 0x0041cb5e size 0x0e
class cBoolControl : public cDialogControl {
public:
    cBoolControl();
    virtual void v3();  // 0x00417d49
    virtual void v7();  // 0x00417d02
    virtual void v8();  // 0x00417d1b
    virtual ~cBoolControl();  // 0x00417ccb
};
// 0x0041cbb6 size 0x12
class cButton : public cBoolControl {
public:
    cButton();
    virtual void v3();  // 0x00417dee
    virtual ~cButton();  // 0x00417d8c
    char pad0e[0x12 - 0x0e];
};
// 0x0041cc5a size 0x10e
class cTextControl : public cDialogControl {
public:
    cTextControl();
    virtual void v3();  // 0x0041a51b
    virtual ~cTextControl();  // 0x0041a417
    char pad0e[0x10e - 0x0e];
};
// 0x0041cc06 size 0x214
class cEditText : public cTextControl {
public:
    cEditText();
    virtual void v3();  // 0x00419e0b
    virtual ~cEditText();  // 0x00419d9b
    char pad10e[0x214 - 0x10e];
};
// 0x0041ccb2 size 0x0e
class cIntControl : public cDialogControl {
public:
    cIntControl();
    virtual void v3();  // 0x00419ec1
    virtual void v7();  // 0x00419e7a
    virtual void v8();  // 0x00419e93
    virtual ~cIntControl();  // 0x00419e43
};
// 0x00434c81 size 0x0a
class cPtrList {
public:
    cPtrList();
    ~cPtrList();  // 0x00411587
    char pad00[0x0a - 0x00];
};
// 0x0041cd21 size 0x1c
class cRadioGroup : public cIntControl {
public:
    cRadioGroup();
    virtual void v1();  // 0x0041a33a
    virtual void v2();  // 0x0041a3b6
    virtual void v3();  // 0x0041a3df
    virtual void v4();  // 0x0041a345
    virtual void v5();  // 0x0041a006
    virtual void v6();  // 0x0041a057
    virtual void v7();  // 0x0041a2a2
    virtual void v8();  // 0x0041a2ae
    virtual ~cRadioGroup();  // 0x0041a1af
    cPtrList m0e;
    char pad18[0x1c - 0x18];
};
// 0x0047b65b size 0x04
class CObject {
public:
    CObject();
    virtual void v0();  // 0x0046bdb8
    virtual ~CObject();  // 0x0047b6bc
    virtual void v2();  // 0x0047b69f
    virtual void v3();  // 0x0047b6a4
    virtual void v4();  // 0x0047b6a9
    void operator delete(void* p) { ::operator delete(p); }
};
// 0x00478278 size 0x1c
class CCmdTarget : public CObject {
public:
    CCmdTarget();
    virtual void v0();  // 0x00464fff
    virtual void v5();  // 0x00464a2e
    virtual void v6();  // 0x00464b40
    virtual void v7();  // 0x00464b22
    virtual void v8();  // 0x00464b2c
    virtual void v9();  // 0x00464b36
    virtual void v10();  // 0x00464b9a
    virtual void v11();  // 0x00464ba4
    virtual ~CCmdTarget();  // 0x00464808
    char pad04[0x1c - 0x04];
};
// 0x00478223 size 0x30
class CWnd : public CCmdTarget {
public:
    CWnd();
    virtual void v0();  // 0x0047561b
    virtual void v6();  // 0x00472eb2
    virtual void v7();  // 0x0047349a
    virtual void v12();  // 0x00472d44
    virtual void v13();  // 0x00472eda
    virtual void v14();  // 0x00472d27
    virtual void v15();  // 0x00474939
    virtual void v16();  // 0x00474434
    virtual void v17();  // 0x004733b1
    virtual void v18();  // 0x00473f7a
    virtual void v19();  // 0x0047404c
    virtual void v20();  // 0x00472faa
    virtual void v21();  // 0x00478273
    virtual void v22();  // 0x00472fb5
    virtual void v23();  // 0x004734a4
    virtual void v24();  // 0x00472f3a
    virtual void v25();  // 0x00472ead
    virtual void v26();  // 0x00474d44
    virtual void v27();  // 0x00475518
    virtual ~CWnd();  // 0x00472da0
    char pad1c[0x30 - 0x1c];
};
// 0x004709aa size 0x44
class CDialog : public CWnd {
public:
    CDialog();
    virtual void v0();  // 0x00466e26
    virtual void v5();  // 0x00466803
    virtual void v7();  // 0x004667c4
    virtual void v22();  // 0x004667ce
    virtual void v28();  // 0x00466bef
    virtual void v29();  // 0x00466ce5
    virtual void v30();  // 0x00466ce0
    virtual void v31();  // 0x00466d72
    virtual void v32();  // 0x00466d95
    virtual ~CDialog();  // 0x004668fb
    char pad30[0x44 - 0x30];
};
// 0x00426691 size 0x9e
class cDialog : public CDialog {
public:
    cDialog();
    virtual void v7();  // 0x0041a528
    virtual void v18();  // 0x0041a686
    virtual void v29();  // 0x0041acb9
    virtual ~cDialog();  // 0x0041bb8b
    char pad44[0x50 - 0x44];
    cPtrList m50;
    cPtrList m5a;
    cPtrList m64;
    cPtrList m6e;
    cPtrList m78;
    cPtrList m82;
    char pad8c[0x9e - 0x8c];
};
// 0x0045d26b size 0x197
class cGadget {
public:
    cGadget();
    virtual ~cGadget();  // 0x0041d2bd
    virtual void v1();  // 0x00482cb8
    virtual void v2();  // 0x0041d4b5
    virtual void v3();  // 0x0041e359
    virtual void v4();  // 0x0041ed9d
    virtual void v5();  // 0x0041db67
    virtual void v6();  // 0x0041dac5
    virtual void v7();  // 0x0041cef4
    virtual void v8();  // 0x0041e50a
    virtual void v9();  // 0x0041db1d
    virtual void v10();  // 0x0041db24
    virtual void v11();  // 0x0041db32
    virtual void v12();  // 0x0041db39
    virtual void v13();  // 0x0041db47
    virtual void v14();  // 0x0041db4e
    virtual void v15();  // 0x0041d4ab
    virtual void v16();  // 0x0041d396
    virtual void v17();  // 0x0041db18
    virtual void v18();  // 0x0041ea4d
    virtual void v19();  // 0x0041ea2e
    virtual void v20();  // 0x0041eb73
    char pad04[0x197 - 0x04];
};
// 0x00434cc9 size 0x10
class cAbstractPane {
public:
    cAbstractPane();
    virtual ~cAbstractPane();  // 0x0042313a
    virtual void v1();  // 0x00423164
    virtual void v2();  // 0x00423169
    virtual void v3();  // 0x00423170
    virtual void v4();  // 0x0042318c
    virtual void v5();  // 0x00423191
    virtual void v6();  // 0x00423196
    virtual void v7();  // 0x004231f6
    char pad04[0x10 - 0x04];
};
// 0x00434d15 size 0x56
class cWorksheetPane : public cAbstractPane {
public:
    cWorksheetPane();
    virtual void v1();  // 0x00423756
    virtual void v2();  // 0x0042385d
    virtual ~cWorksheetPane();  // 0x004233dc
    cPtrList m10;
    cPtrList m1a;
    char pad24[0x56 - 0x24];
};
class cOffscreenUpdateElement;
// 0x00428a2b size 0x0c
class cOffscreenUpdateElement : public FTElement<cOffscreenUpdateElement> {
public:
    cOffscreenUpdateElement();
    virtual void v2();  // 0x00482cb8
    virtual void v3();  // 0x00482cb8
    virtual void v4();  // 0x00482cb8
    virtual ~cOffscreenUpdateElement();  // 0x00428a8b
};
// 0x00438f9c size 0x04
class CWSprite {
public:
    CWSprite();
    virtual void v0();  // 0x00482cb8
    virtual ~CWSprite();  // 0x00438fe4
    virtual void v2();  // 0x00482cb8
};
// 0x00438f10 size 0x04
class CWReadOnlyUnpackedSprite : public CWSprite {
public:
    CWReadOnlyUnpackedSprite();
    virtual void v2();  // 0x00437e41
    virtual void v3();  // 0x00482cb8
    virtual void v4();  // 0x00482cb8
    virtual void v5();  // 0x00482cb8
    virtual void v6();  // 0x00482cb8
    virtual ~CWReadOnlyUnpackedSprite();  // 0x00438f74
};
// 0x004376e2 size 0x04
class CWUnpackedSprite : public CWReadOnlyUnpackedSprite {
public:
    CWUnpackedSprite();
    virtual void v3();  // 0x00437862
    virtual void v5();  // 0x004378b0
    virtual void v7();  // 0x00482cb8
    virtual void v8();  // 0x00482cb8
    virtual ~CWUnpackedSprite();  // 0x0043773e
};
// 0x0047a18d size 0x10
class CDC : public CObject {
public:
    CDC();
    virtual void v0();  // 0x00479e4d
    virtual void v5();  // 0x0047852a
    virtual void v6();  // 0x00478538
    virtual void v7();  // 0x00478546
    virtual void v8();  // 0x00478553
    virtual void v9();  // 0x0047858b
    virtual void v10();  // 0x004785d0
    virtual void v11();  // 0x00478645
    virtual void v12();  // 0x00478763
    virtual void v13();  // 0x00478850
    virtual void v14();  // 0x0047899f
    virtual void v15();  // 0x004789e2
    virtual void v16();  // 0x00478a25
    virtual void v17();  // 0x00478a8d
    virtual void v18();  // 0x00478af5
    virtual void v19();  // 0x00478b5d
    virtual void v20();  // 0x00478ca1
    virtual void v21();  // 0x00478d09
    virtual void v22();  // 0x00478d7d
    virtual void v23();  // 0x0047a44f
    virtual void v24();  // 0x0047a465
    virtual void v25();  // 0x0047a615
    virtual void v26();  // 0x0047a631
    virtual void v27();  // 0x0047a656
    virtual void v28();  // 0x0047a69f
    virtual void v29();  // 0x0047a419
    virtual void v30();  // 0x0047a6bb
    virtual ~CDC();  // 0x004784d9
    char pad04[0x10 - 0x04];
};
// 0x00437686 size 0x44c
class CWinGDib : public CWUnpackedSprite {
public:
    CWinGDib();
    virtual void v0();  // 0x00437827
    virtual void v4();  // 0x00437885
    virtual void v6();  // 0x004370cb
    virtual void v7();  // 0x0043705e
    virtual void v8();  // 0x004378c1
    virtual void v9();  // 0x004378cc
    virtual void v10();  // 0x004378d1
    virtual void v11();  // 0x004378d6
    virtual void v12();  // 0x004378db
    virtual void v13();  // 0x0043736e
    virtual void v14();  // 0x00437469
    virtual void v15();  // 0x004378e0
    virtual void v16();  // 0x004378f1
    virtual ~CWinGDib();  // 0x00436fd5
    char pad04[0x438 - 0x04];
    CDC m438;
    char pad448[0x44c - 0x448];
};
// 0x00428314 size 0x45c
class cKnotUpdateElement : public cOffscreenUpdateElement {
public:
    cKnotUpdateElement();
    virtual void v2();  // 0x0042854b
    virtual void v3();  // 0x0042868e
    virtual void v4();  // 0x004287d1
    virtual ~cKnotUpdateElement();  // 0x004284f1
    char pad0c[0x10 - 0x0c];
    CWinGDib m10;
};
// 0x00428378 size 0x16
class cConnectionSegmentUpdateElement : public cOffscreenUpdateElement {
public:
    cConnectionSegmentUpdateElement();
    virtual void v2();  // 0x00428919
    virtual void v3();  // 0x00428945
    virtual void v4();  // 0x00428971
    virtual ~cConnectionSegmentUpdateElement();  // 0x004288ac
    char pad0c[0x16 - 0x0c];
};
// 0x004283e0 size 0x45c
class cGadgetUpdateElement : public cOffscreenUpdateElement {
public:
    cGadgetUpdateElement();
    virtual void v2();  // 0x00428b26
    virtual void v3();  // 0x00428c97
    virtual void v4();  // 0x00428e08
    virtual ~cGadgetUpdateElement();  // 0x00428aba
    char pad0c[0x10 - 0x0c];
    CWinGDib m10;
};
class cOffscreenUpdateElement;
// 0x00428095 size 0x14
class cOffscreenUpdateList : public FTList<cOffscreenUpdateElement> {
public:
    cOffscreenUpdateList();
    virtual ~cOffscreenUpdateList();  // 0x00428448
};
// 0x004297ed size 0x50
class CStdWinFitRectDialog : public CDialog {
public:
    CStdWinFitRectDialog();
    virtual void v18();  // 0x004298b9
    virtual void v29();  // 0x00429ad6
    virtual ~CStdWinFitRectDialog();  // 0x0042984d
    char pad44[0x50 - 0x44];
};
// 0x00429795 size 0x44
class CWrksFitDialog : public CDialog {
public:
    CWrksFitDialog();
    virtual void v18();  // 0x00429b4a
    virtual ~CWrksFitDialog();  // 0x00429883
};
// 0x0042aed6 size 0x480
class CAboutWnd : public CWnd {
public:
    CAboutWnd();
    virtual void v7();  // 0x00429bc4
    virtual void v14();  // 0x0042aff5
    virtual ~CAboutWnd();  // 0x0042afae
    CWinGDib m30;
    char pad47c[0x480 - 0x47c];
};
// 0x0042cd9f size 0x44
class CIntroDialog : public CDialog {
public:
    CIntroDialog();
    virtual void v18();  // 0x0042ce95
    virtual ~CIntroDialog();  // 0x0042cdf7
};
// 0x0042d709 size 0x115
class cPuzzle {
public:
    cPuzzle();
    virtual ~cPuzzle();  // 0x0042d487
    char pad04[0x115 - 0x04];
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
    virtual void v0();  // 0x00434de5
    virtual void v1();  // 0x00482cb8
    virtual void v2();  // 0x00432fb9
    char pad14[0x1c - 0x14];
};
// 0x00435357 size 0x70
class CWBmpButton : public CWToolbarElement {
public:
    CWBmpButton();
    virtual void v1();  // 0x0042dcb0
    virtual void v2();  // 0x0042dd17
    virtual ~CWBmpButton();  // 0x0042dbbb
    char pad1c[0x70 - 0x1c];
};
// 0x004781df size 0x0c
class CString {
public:
    CString();
    ~CString();  // 0x0046c070
    char pad00[0x0c - 0x00];
};
// 0x0047b0a8 size 0x08
class CGdiObject : public CObject {
public:
    CGdiObject();
    virtual void v0();  // 0x00479eda
    virtual ~CGdiObject();  // 0x0047b0fc
    char pad04[0x08 - 0x04];
};
// 0x00434bdf size 0x08
class CFont : public CGdiObject {
public:
    CFont();
    virtual void v0();  // 0x00479ef8
    virtual ~CFont();  // 0x00434c2f
};
// 0x00434d7d size 0x90
class CWStaticText : public CWBmpButton {
public:
    CWStaticText();
    virtual void v1();  // 0x0042da30
    virtual void v2();  // 0x00432e45
    virtual ~CWStaticText();  // 0x00434df0
    char pad70[0x7c - 0x70];
    CString m7c;
    CFont m88;
};
// 0x00461a7b size 0x14
class CPtrArray : public CObject {
public:
    CPtrArray();
    virtual void v0();  // 0x00461a5e
    virtual ~CPtrArray();  // 0x00461630
    char pad04[0x14 - 0x04];
};
// 0x00434e60 size 0x38
class CWTrayToolbar : public CWToolbarElement {
public:
    CWTrayToolbar();
    virtual void v0();  // 0x00432e4a
    virtual void v1();  // 0x00432ea9
    virtual void v2();  // 0x00432f16
    ~CWTrayToolbar();  // 0x00435473
    char pad1c[0x20 - 0x1c];
    CPtrArray m20;
    char pad34[0x38 - 0x34];
};
// 0x00432f75 size 0x2c
class CWScrollNumber : public CWToolbarElement {
public:
    CWScrollNumber();
    virtual void v1();  // 0x0042dfac
    char pad1c[0x2c - 0x1c];
};
// 0x00434ec0 size 0x70
class CWBmpPushButton : public CWBmpButton {
public:
    CWBmpPushButton();
    virtual void v2();  // 0x0042de8d
    virtual void v4();  // 0x0042df32
    virtual ~CWBmpPushButton();  // 0x00434f18
};
// 0x004352f7 size 0x4c4
class CWTbar : public CWnd {
public:
    CWTbar();
    virtual void v7();  // 0x0042fcc2
    virtual void v28();  // 0x004305c4
    virtual ~CWTbar();  // 0x0042fab2
    CWinGDib m30;
    char pad47c[0x4a8 - 0x47c];
    CPtrArray m4a8;
    char pad4bc[0x4c4 - 0x4bc];
};
// 0x00434fd0 size 0x74
class CWBmpRadioButton : public CWBmpButton {
public:
    CWBmpRadioButton();
    virtual void v2();  // 0x0042dd8c
    virtual ~CWBmpRadioButton();  // 0x0043502c
    char pad70[0x74 - 0x70];
};
// 0x004782cc size 0x1c
class CPtrList : public CObject {
public:
    CPtrList();
    virtual void v0();  // 0x0046b8c6
    virtual ~CPtrList();  // 0x0046b412
    char pad04[0x1c - 0x04];
};
// 0x00434f46 size 0x20
class CGroupBox : public CPtrList {
public:
    CGroupBox();
    virtual ~CGroupBox();  // 0x00434f9a
    char pad1c[0x20 - 0x1c];
};
// 0x004354a5 size 0x1c
class CWTrayFolder {
public:
    CWTrayFolder();
    ~CWTrayFolder();  // 0x0042ec53
    CPtrArray m00;
    char pad14[0x1c - 0x14];
};
// 0x0045d223 size 0x10
class cFrameSet {
public:
    cFrameSet();
    ~cFrameSet();  // 0x00422a47
    char pad00[0x10 - 0x00];
};
// 0x0043505a size 0xc58
class CWidgetTbar : public CWTbar {
public:
    CWidgetTbar();
    virtual void v28();  // 0x004324c8
    virtual ~CWidgetTbar();  // 0x0043511e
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
// 0x00462097 size 0x14
class CWordArray : public CObject {
public:
    CWordArray();
    virtual void v0();  // 0x0046205b
    virtual void v2();  // 0x00461f37
    virtual ~CWordArray();  // 0x00461b14
    char pad04[0x14 - 0x04];
};
// 0x00432db5 size 0x34
class CWTraySlot {
public:
    CWTraySlot();
    virtual void v0();  // 0x0042e360
    ~CWTraySlot();  // 0x0042e046
    CWordArray m04;
    CPtrArray m18;
    char pad2c[0x34 - 0x2c];
};
// 0x00432d0d size 0x40
class CWGrayTraySlot : public CWTraySlot {
public:
    CWGrayTraySlot();
    virtual void v0();  // 0x00432fbe
    ~CWGrayTraySlot();  // 0x00432d87
    char pad34[0x40 - 0x34];
};
// 0x00433635 size 0x44
class CAboutDlg : public CDialog {
public:
    CAboutDlg();
    virtual void v7();  // 0x0043322b
    virtual void v21();  // 0x00433226
    virtual ~CAboutDlg();  // 0x00433689
};
// 0x0046d2a2 size 0x60
class CWinThread : public CCmdTarget {
public:
    CWinThread();
    virtual void v0();  // 0x0046d285
    virtual void v12();  // 0x0046cb3f
    virtual void v13();  // 0x0046cb46
    virtual void v14();  // 0x0046ce4a
    virtual void v15();  // 0x0046ccd5
    virtual void v16();  // 0x0046ccc2
    virtual void v17();  // 0x0046cef5
    virtual void v18();  // 0x0046cfd0
    virtual void v19();  // 0x0046d1c9
    virtual void v20();  // 0x0046cadc
    virtual void v21();  // 0x0046d1e5
    virtual void v22();  // 0x0046cbfb
    virtual ~CWinThread();  // 0x0046ca1d
    char pad1c[0x60 - 0x1c];
};
// 0x0045df0a size 0xd4
class CWinApp : public CWinThread {
public:
    CWinApp();
    virtual void v0();  // 0x0045deb0
    virtual void v7();  // 0x0045d8f0
    virtual void v12();  // 0x0045dac2
    virtual void v13();  // 0x0045dc60
    virtual void v14();  // 0x0045dcca
    virtual void v15();  // 0x0045ddfc
    virtual void v16();  // 0x0045dc4c
    virtual void v17();  // 0x0045dd51
    virtual void v18();  // 0x0045dcdd
    virtual void v23();  // 0x0045f39d
    virtual void v24();  // 0x0045faae
    virtual void v25();  // 0x0045dab8
    virtual void v26();  // 0x0045f605
    virtual void v27();  // 0x0045f89a
    virtual void v28();  // 0x0045f6f5
    virtual void v29();  // 0x0045f552
    virtual void v30();  // 0x0045dcf3
    virtual ~CWinApp();  // 0x0045dacc
    char pad60[0xa0 - 0x60];
    CPtrList ma0;
    char padbc[0xd4 - 0xbc];
};
// 0x004335e1 size 0xd8
class CWidgetApp : public CWinApp {
public:
    CWidgetApp();
    virtual void v7();  // 0x00433010
    virtual void v12();  // 0x0043308b
    virtual void v14();  // 0x0043339e
    virtual void v15();  // 0x004331ad
    virtual ~CWidgetApp();  // 0x0043304c
    char padd4[0xd8 - 0xd4];
};
// 0x00468dc6 size 0x60
class CDocument : public CCmdTarget {
public:
    CDocument();
    virtual void v0();  // 0x004688cb
    virtual void v5();  // 0x0046886e
    virtual void v6();  // 0x00467807
    virtual void v7();  // 0x004676f0
    virtual void v12();  // 0x00467842
    virtual void v13();  // 0x00467a97
    virtual void v14();  // 0x00468784
    virtual void v15();  // 0x0046878f
    virtual void v16();  // 0x00467867
    virtual void v17();  // 0x00467862
    virtual void v18();  // 0x00468137
    virtual void v19();  // 0x00468169
    virtual void v20();  // 0x004683ee
    virtual void v21();  // 0x0046864d
    virtual void v22();  // 0x00467f41
    virtual void v23();  // 0x00467a2a
    virtual void v24();  // 0x00467ddb
    virtual void v25();  // 0x00467bc6
    virtual void v26();  // 0x00467b6c
    virtual void v27();  // 0x00467f33
    virtual void v28();  // 0x00467f3a
    virtual void v29();  // 0x00467a92
    virtual void v30();  // 0x00468716
    virtual void v31();  // 0x00468082
    virtual ~CDocument();  // 0x00467768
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
    virtual void v0();  // 0x00433706
    virtual void v2();  // 0x00433795
    virtual void v7();  // 0x00433710
    virtual void v18();  // 0x0043377a
    virtual void v23();  // 0x004337a9
    virtual ~CWidgetDoc();  // 0x0043373b
};
// 0x00435612 size 0x6ac
class CMainTbar : public CWTbar {
public:
    CMainTbar();
    virtual void v28();  // 0x00430d2c
    virtual ~CMainTbar();  // 0x0043568e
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
    virtual void v0();  // 0x00478172
    virtual void v5();  // 0x0046d53e
    virtual void v7();  // 0x0046d310
    virtual void v14();  // 0x0046d39c
    virtual void v15();  // 0x0046d4b1
    virtual void v16();  // 0x0046d793
    virtual void v25();  // 0x0046d457
    virtual void v28();  // 0x0046d67f
    virtual void v29();  // 0x0046d700
    virtual void v30();  // 0x0046d707
    virtual void v31();  // 0x0046d70e
    virtual void v32();  // 0x0046d715
    virtual void v33();  // 0x0046d723
    virtual void v34();  // 0x0046d71c
    virtual void v35();  // 0x0046d945
    virtual void v36();  // 0x0046d636
    virtual void v37();  // 0x0046d686
    virtual void v38();  // 0x0046d652
    virtual void v39();  // 0x00482cb8
    virtual void v40();  // 0x0046d97b
    virtual void v41();  // 0x0046d985
    virtual void v42();  // 0x0046d666
    virtual void v43();  // 0x0046d98a
    virtual void v44();  // 0x0046d98f
    virtual void v45();  // 0x0046d6af
    virtual ~CView();  // 0x0046d343
    char pad30[0x34 - 0x30];
};
// 0x004355a6 size 0x17a8
class CWidgetView : public CView {
public:
    CWidgetView();
    virtual void v0();  // 0x004338d2
    virtual void v7();  // 0x004338dc
    virtual void v14();  // 0x00433dfa
    virtual void v23();  // 0x00434600
    virtual void v36();  // 0x004341b2
    virtual void v39();  // 0x00433e52
    virtual void v40();  // 0x004340d3
    virtual void v41();  // 0x004340e6
    virtual void v43();  // 0x004340eb
    virtual ~CWidgetView();  // 0x00433afa
    CMainTbar m34;
    CWidgetTbar m6e0;
    char pad1338[0x135c - 0x1338];
    CWinGDib m135c;
};
// 0x00478320 size 0xc0
class CFrameWnd : public CWnd {
public:
    CFrameWnd();
    virtual void v0();  // 0x00478168
    virtual void v5();  // 0x0047677e
    virtual void v7();  // 0x004757c8
    virtual void v14();  // 0x00476175
    virtual void v18();  // 0x00475c9d
    virtual void v22();  // 0x00475a57
    virtual void v25();  // 0x00475aff
    virtual void v27();  // 0x0047551f
    virtual void v28();  // 0x0047643d
    virtual void v29();  // 0x00476ed6
    virtual void v30();  // 0x00477d74
    virtual void v31();  // 0x00477337
    virtual void v32();  // 0x00477d7c
    virtual void v33();  // 0x0047805a
    virtual void v34();  // 0x004779d9
    virtual void v35();  // 0x00476284
    virtual void v36();  // 0x0047746c
    virtual void v37();  // 0x00477853
    virtual void v38();  // 0x00476550
    virtual void v39();  // 0x00475a13
    virtual void v40();  // 0x00477ca7
    virtual void v41();  // 0x00477ec8
    virtual void v42();  // 0x00475b59
    virtual ~CFrameWnd();  // 0x00475905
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
    virtual void v0();  // 0x0047b63e
    virtual void v5();  // 0x0047b5cf
    virtual void v6();  // 0x0047b5d4
    virtual ~CMenu();  // 0x0047b73e
    char pad04[0x08 - 0x04];
};
// 0x00435c02 size 0xd0
class CMainFrame : public CFrameWnd {
public:
    CMainFrame();
    virtual void v0();  // 0x00435782
    virtual void v7();  // 0x0043578c
    virtual void v14();  // 0x0043586e
    virtual void v33();  // 0x00435881
    virtual ~CMainFrame();  // 0x00435805
    char padc0[0xc4 - 0xc0];
    CMenu mc4;
    char padcc[0xd0 - 0xcc];
};
// 0x0043900e size 0x08
class CWResPic : public CWReadOnlyUnpackedSprite {
public:
    CWResPic();
    virtual void v0();  // 0x00439062
    virtual void v3();  // 0x00438edd
    virtual void v4();  // 0x0043909a
    virtual ~CWResPic();  // 0x00438ea5
    char pad04[0x08 - 0x04];
};
// 0x00439a4f size 0x08
class CWInputTool {
public:
    CWInputTool();
    virtual void v0();  // 0x00439af0
    virtual void v1();  // 0x00439a97
    virtual void v2();  // 0x00439af5
    virtual void v3();  // 0x00439ab2
    virtual void v4();  // 0x00439ab7
    virtual void v5();  // 0x00439abc
    virtual void v6();  // 0x00439ac1
    virtual void v7();  // 0x004390d5
    virtual void v8();  // 0x0043920f
    virtual ~CWInputTool();  // 0x00439ac6
    char pad04[0x08 - 0x04];
};
// 0x004399b6 size 0x08
class CWorksheetDragTool : public CWInputTool {
public:
    CWorksheetDragTool();
    virtual void v0();  // 0x00482cb8
    virtual void v2();  // 0x00439a9c
    virtual void v8();  // 0x00439223
    virtual ~CWorksheetDragTool();  // 0x00439a12
};
// 0x0043995a size 0x14
class CWPlaceGadgetTool : public CWorksheetDragTool {
public:
    CWPlaceGadgetTool();
    virtual void v0();  // 0x00439b64
    virtual void v2();  // 0x004395f5
    virtual ~CWPlaceGadgetTool();  // 0x00439580
    char pad08[0x14 - 0x08];
};
// 0x0043a382 size 0x08
class CBitmap : public CGdiObject {
public:
    CBitmap();
    virtual void v0();  // 0x00479f02
    virtual ~CBitmap();  // 0x0043a3d2
};
// 0x0047a27b size 0x08
class CBrush : public CGdiObject {
public:
    CBrush();
    virtual void v0();  // 0x00479eee
    virtual ~CBrush();  // 0x0047a2cb
};
// 0x00451617 size 0x08
class CDitheredBrush : public CBrush {
public:
    CDitheredBrush();
    virtual ~CDitheredBrush();  // 0x0045166f
};
// 0x004597f8 size 0x199
class cNumberCruncher : public cGadget {
public:
    cNumberCruncher();
    virtual void v1();  // 0x0044ca43
    virtual void v7();  // 0x0044ca1a
    virtual void v11();  // 0x0044ca13
    virtual void v17();  // 0x0044cc85
    virtual ~cNumberCruncher();  // 0x0044cc09
    char pad197[0x199 - 0x197];
};
// 0x00440eac size 0x199
class cAdder : public cNumberCruncher {
public:
    cAdder();
    virtual ~cAdder();  // 0x00440efc
};
// 0x0045d303 size 0x197
class cGate : public cGadget {
public:
    cGate();
    virtual void v9();  // 0x00447d8d
    virtual void v10();  // 0x00447d59
    virtual ~cGate();  // 0x00447d94
};
// 0x004413bb size 0x197
class cAndGate : public cGate {
public:
    cAndGate();
    virtual void v1();  // 0x0044124a
    virtual void v17();  // 0x004411aa
    virtual ~cAndGate();  // 0x00441355
};
// 0x0044213b size 0x198
class cAreaVolume : public cGadget {
public:
    cAreaVolume();
    virtual void v1();  // 0x00441ecc
    virtual void v11();  // 0x00441d29
    virtual void v17();  // 0x00441d30
    virtual ~cAreaVolume();  // 0x0044208c
    char pad197[0x198 - 0x197];
};
// 0x00443923 size 0x19a
class cConstant : public cGadget {
public:
    cConstant();
    virtual void v1();  // 0x0044326f
    virtual void v5();  // 0x0044369b
    virtual void v7();  // 0x004435ed
    virtual void v8();  // 0x0044385e
    virtual void v11();  // 0x00443694
    virtual void v12();  // 0x00443686
    virtual void v17();  // 0x00443885
    virtual void v20();  // 0x00442dc4
    virtual ~cConstant();  // 0x00443615
    char pad197[0x19a - 0x197];
};
// 0x004441c1 size 0x198
class cConversion : public cGadget {
public:
    cConversion();
    virtual void v1();  // 0x00443e93
    virtual void v11();  // 0x00443c34
    virtual void v17();  // 0x00443c3b
    virtual ~cConversion();  // 0x00444112
    char pad197[0x198 - 0x197];
};
// 0x004454b2 size 0x199
class cDigitalClock : public cGadget {
public:
    cDigitalClock();
    virtual void v1();  // 0x00444cac
    virtual void v8();  // 0x00445388
    virtual void v11();  // 0x00445381
    virtual void v17();  // 0x004453af
    virtual ~cDigitalClock();  // 0x00445310
    char pad197[0x199 - 0x197];
};
// 0x00446590 size 0x199
class cDivider : public cNumberCruncher {
public:
    cDivider();
    virtual ~cDivider();  // 0x004465e4
};
// 0x0044711b size 0x1ab
class cDropChamber : public cGadget {
public:
    cDropChamber();
    virtual void v1();  // 0x00446966
    virtual void v7();  // 0x004468e2
    virtual void v8();  // 0x0044690d
    virtual void v9();  // 0x004468d4
    virtual void v11();  // 0x004468db
    virtual void v17();  // 0x00446de0
    virtual void v18();  // 0x0044706c
    virtual ~cDropChamber();  // 0x00446d59
    char pad197[0x1ab - 0x197];
};
// 0x00447ce2 size 0x1b7
class cFirstThru : public cGadget {
public:
    cFirstThru();
    virtual void v1();  // 0x00447a6e
    virtual void v5();  // 0x00447a0d
    virtual void v7();  // 0x00447a2a
    virtual void v9();  // 0x0044791d
    virtual void v10();  // 0x00447924
    virtual void v17();  // 0x00447986
    virtual ~cFirstThru();  // 0x00447c3e
    char pad197[0x1b7 - 0x197];
};
// 0x004487e5 size 0x198
class cGraphicProjector : public cGadget {
public:
    cGraphicProjector();
    virtual void v1();  // 0x00448122
    virtual void v8();  // 0x00448692
    virtual void v17();  // 0x00448728
    virtual ~cGraphicProjector();  // 0x0044806a
    char pad197[0x198 - 0x197];
};
// 0x00448f98 size 0x198
class cKey : public cGadget {
public:
    cKey();
    virtual void v1();  // 0x00448c57
    virtual void v5();  // 0x00448dc6
    virtual void v8();  // 0x00448e04
    virtual void v9();  // 0x00448f53
    virtual void v17();  // 0x00448e2b
    virtual ~cKey();  // 0x00448ee2
    char pad197[0x198 - 0x197];
};
// 0x00449acf size 0x1a3
class cMetronome : public cGadget {
public:
    cMetronome();
    virtual void v1();  // 0x0044982a
    virtual void v8();  // 0x004497de
    virtual void v9();  // 0x00449823
    virtual void v17();  // 0x00449945
    virtual ~cMetronome();  // 0x0044976d
    char pad197[0x1a3 - 0x197];
};
// 0x0044a1f2 size 0x197
class cMiniConstant : public cGadget {
public:
    cMiniConstant();
    virtual void v1();  // 0x00449e13
    virtual void v7();  // 0x0044a0e9
    virtual void v8();  // 0x0044a18d
    virtual void v11();  // 0x0044a186
    virtual void v12();  // 0x0044a178
    virtual void v20();  // 0x00449b24
    virtual ~cMiniConstant();  // 0x0044a107
};
// 0x0044b4e0 size 0x1a7
class cMouseMove : public cGadget {
public:
    cMouseMove();
    virtual void v1();  // 0x0044b113
    virtual void v5();  // 0x0044b26a
    virtual void v7();  // 0x0044b227
    virtual void v11();  // 0x0044b2d5
    virtual void v17();  // 0x0044b2dc
    virtual ~cMouseMove();  // 0x0044b26f
    char pad197[0x1a7 - 0x197];
};
// 0x0044bc8c size 0x199
class cMultiplier : public cNumberCruncher {
public:
    cMultiplier();
    virtual ~cMultiplier();  // 0x0044bce0
};
// 0x0044c27f size 0x197
class cNoiseMaker : public cGadget {
public:
    cNoiseMaker();
    virtual void v1();  // 0x0044c042
    virtual void v17();  // 0x0044bfbc
    virtual ~cNoiseMaker();  // 0x0044c1db
};
// 0x0044c721 size 0x197
class cNotGate : public cGadget {
public:
    cNotGate();
    virtual void v1();  // 0x0044c5b0
    virtual void v9();  // 0x0044c544
    virtual void v10();  // 0x0044c536
    virtual void v17();  // 0x0044c54b
    virtual ~cNotGate();  // 0x0044c6bb
};
// 0x0044dbb5 size 0x1a5
class cNumericKeyPad : public cGadget {
public:
    cNumericKeyPad();
    virtual void v1();  // 0x0044d53e
    virtual void v5();  // 0x0044d86b
    virtual void v7();  // 0x0044d766
    virtual void v8();  // 0x0044dae5
    virtual void v11();  // 0x0044d797
    virtual void v17();  // 0x0044db2d
    virtual void v20();  // 0x0044cfb8
    virtual ~cNumericKeyPad();  // 0x0044d36a
    char pad197[0x1a5 - 0x197];
};
// 0x0044e8f3 size 0x197
class cOrGate : public cGate {
public:
    cOrGate();
    virtual void v1();  // 0x0044e782
    virtual void v17();  // 0x0044e6e2
    virtual ~cOrGate();  // 0x0044e88d
};
// 0x0044f442 size 0x1b3
class cPendulum : public cGadget {
public:
    cPendulum();
    virtual void v1();  // 0x0044ec4b
    virtual void v7();  // 0x0044ec1a
    virtual void v8();  // 0x0044f137
    virtual void v9();  // 0x0044ebe5
    virtual void v11();  // 0x0044ebf6
    virtual void v17();  // 0x0044f1b7
    virtual void v18();  // 0x0044f393
    virtual ~cPendulum();  // 0x0044f05b
    char pad197[0x1b3 - 0x197];
};
// 0x0044fe92 size 0x1b3
class cPhysicsCanon : public cGadget {
public:
    cPhysicsCanon();
    virtual void v1();  // 0x0044f836
    virtual void v7();  // 0x0044f765
    virtual void v8();  // 0x0044fa0d
    virtual void v9();  // 0x0044f801
    virtual void v11();  // 0x0044f812
    virtual void v17();  // 0x0044faf1
    virtual void v18();  // 0x0044fe21
    virtual ~cPhysicsCanon();  // 0x0044f790
    char pad197[0x1b3 - 0x197];
};
// 0x00450689 size 0x197
class cPlanet : public cGadget {
public:
    cPlanet();
    virtual void v1();  // 0x004503f6
    virtual void v11();  // 0x0045054c
    virtual void v17();  // 0x00450553
    virtual ~cPlanet();  // 0x004504e6
};
// 0x00450d7b size 0x197
class cRandomNumberGenerator : public cGadget {
public:
    cRandomNumberGenerator();
    virtual void v1();  // 0x00450972
    virtual void v11();  // 0x00450af8
    virtual void v17();  // 0x00450aff
    virtual void v18();  // 0x00450cdb
    virtual ~cRandomNumberGenerator();  // 0x00450a87
};
// 0x004515c3 size 0x19b
class cRGBDisplay : public cGadget {
public:
    cRGBDisplay();
    virtual void v1();  // 0x004511f2
    virtual void v7();  // 0x00451114
    virtual void v17();  // 0x0045112d
    virtual ~cRGBDisplay();  // 0x0045155d
    char pad197[0x19b - 0x197];
};
// 0x0045274a size 0x1a6
class cSlider : public cGadget {
public:
    cSlider();
    virtual void v1();  // 0x00451bc4
    virtual void v5();  // 0x004520bb
    virtual void v7();  // 0x0045202a
    virtual void v8();  // 0x00452459
    virtual void v11();  // 0x004520b4
    virtual void v17();  // 0x004524ad
    virtual void v18();  // 0x0045262d
    virtual void v20();  // 0x004516c0
    virtual ~cSlider();  // 0x00452043
    char pad197[0x1a6 - 0x197];
};
// 0x004537bd size 0x1aa
class cSoundTransformer : public cGadget {
public:
    cSoundTransformer();
    virtual void v1();  // 0x00453269
    virtual void v7();  // 0x0045342b
    virtual void v8();  // 0x0045346e
    virtual void v13();  // 0x00453467
    virtual void v17();  // 0x004534c2
    virtual void v18();  // 0x004536ea
    virtual ~cSoundTransformer();  // 0x004531c6
    char pad197[0x1aa - 0x197];
};
// 0x00454a58 size 0x19a
class cSplitter : public cGadget {
public:
    cSplitter();
    virtual void v1();  // 0x004540f0
    virtual void v9();  // 0x00454000
    virtual void v11();  // 0x0045400e
    virtual void v13();  // 0x0045401c
    virtual void v17();  // 0x0045402a
    virtual ~cSplitter();  // 0x00454234
    char pad197[0x19a - 0x197];
};
// 0x004544bc size 0x19a
class cSplitter2 : public cSplitter {
public:
    cSplitter2();
    virtual ~cSplitter2();  // 0x00454510
};
// 0x00454760 size 0x19a
class cSplitter3 : public cSplitter {
public:
    cSplitter3();
    virtual ~cSplitter3();  // 0x004547b4
};
// 0x00454a04 size 0x19a
class cSplitter4 : public cSplitter {
public:
    cSplitter4();
    virtual ~cSplitter4();  // 0x00454aac
};
// 0x004575af size 0x197
class cSticker : public cGadget {
public:
    cSticker();
    virtual void v17();  // 0x00454b7a
    virtual ~cSticker();  // 0x00454b43
};
// 0x00454f63 size 0x197
class cSticker10 : public cSticker {
public:
    cSticker10();
    virtual void v1();  // 0x00454e58
    virtual ~cSticker10();  // 0x00454df2
};
// 0x0045539b size 0x197
class cSticker1 : public cSticker {
public:
    cSticker1();
    virtual void v1();  // 0x00455290
    virtual ~cSticker1();  // 0x0045522a
};
// 0x004557d3 size 0x197
class cSticker2 : public cSticker {
public:
    cSticker2();
    virtual void v1();  // 0x004556c8
    virtual ~cSticker2();  // 0x00455662
};
// 0x00455c0b size 0x197
class cSticker3 : public cSticker {
public:
    cSticker3();
    virtual void v1();  // 0x00455b00
    virtual ~cSticker3();  // 0x00455a9a
};
// 0x00456043 size 0x197
class cSticker4 : public cSticker {
public:
    cSticker4();
    virtual void v1();  // 0x00455f38
    virtual ~cSticker4();  // 0x00455ed2
};
// 0x0045647b size 0x197
class cSticker5 : public cSticker {
public:
    cSticker5();
    virtual void v1();  // 0x00456370
    virtual ~cSticker5();  // 0x0045630a
};
// 0x004568b3 size 0x197
class cSticker6 : public cSticker {
public:
    cSticker6();
    virtual void v1();  // 0x004567a8
    virtual ~cSticker6();  // 0x00456742
};
// 0x00456ceb size 0x197
class cSticker7 : public cSticker {
public:
    cSticker7();
    virtual void v1();  // 0x00456be0
    virtual ~cSticker7();  // 0x00456b7a
};
// 0x00457123 size 0x197
class cSticker8 : public cSticker {
public:
    cSticker8();
    virtual void v1();  // 0x00457018
    virtual ~cSticker8();  // 0x00456fb2
};
// 0x0045755b size 0x197
class cSticker9 : public cSticker {
public:
    cSticker9();
    virtual void v1();  // 0x00457450
    virtual ~cSticker9();  // 0x004573ea
};
// 0x004580e5 size 0x19c
class cStopper : public cGadget {
public:
    cStopper();
    virtual void v1();  // 0x004578c8
    virtual void v7();  // 0x004578b0
    virtual void v8();  // 0x00457b77
    virtual void v17();  // 0x00457ba2
    virtual void v18();  // 0x00457e95
    virtual ~cStopper();  // 0x00457af0
    char pad197[0x19c - 0x197];
};
// 0x00458b1d size 0x1a0
class cStopWatch : public cGadget {
public:
    cStopWatch();
    virtual void v1();  // 0x004583d7
    virtual void v7();  // 0x004587da
    virtual void v9();  // 0x0045880f
    virtual void v11();  // 0x00458821
    virtual void v17();  // 0x00458833
    virtual ~cStopWatch();  // 0x00458769
    char pad197[0x1a0 - 0x197];
};
// 0x004596c4 size 0x2a9
class cStripChart : public cGadget {
public:
    cStripChart();
    virtual void v1();  // 0x00458ea7
    virtual void v8();  // 0x004592f5
    virtual void v17();  // 0x00459469
    virtual void v18();  // 0x00459615
    virtual ~cStripChart();  // 0x00459226
    char pad197[0x2a9 - 0x197];
};
// 0x004597a4 size 0x199
class cSubtracter : public cNumberCruncher {
public:
    cSubtracter();
    virtual ~cSubtracter();  // 0x00459850
};
// 0x0045a791 size 0x1a1
class cTapePlayer : public cGadget {
public:
    cTapePlayer();
    virtual void v1();  // 0x0045a377
    virtual void v13();  // 0x0045a628
    virtual void v15();  // 0x0045a713
    virtual void v16();  // 0x0045a6cf
    virtual void v17();  // 0x0045a62f
    virtual void v18();  // 0x0045a72e
    virtual ~cTapePlayer();  // 0x0045a585
    char pad197[0x1a1 - 0x197];
};
// 0x0045af1d size 0x197
class cTextBox : public cGadget {
public:
    cTextBox();
    virtual void v1();  // 0x0045acd5
    virtual void v16();  // 0x0045aed5
    virtual void v17();  // 0x0045ae81
    virtual void v18();  // 0x0045af0a
    virtual ~cTextBox();  // 0x0045ae1b
};
// 0x0045b65e size 0x197
class cTextLabel : public cGadget {
public:
    cTextLabel();
    virtual void v1();  // 0x0045b51e
    virtual void v19();  // 0x0045b611
    virtual ~cTextLabel();  // 0x0045b6b2
};
// 0x0045bdc5 size 0x199
class cTextLine : public cGadget {
public:
    cTextLine();
    virtual void v1();  // 0x0045bb9b
    virtual void v8();  // 0x0045bd57
    virtual void v17();  // 0x0045bd72
    virtual ~cTextLine();  // 0x0045bcf1
    char pad197[0x199 - 0x197];
};
// 0x0045c673 size 0x1bc
class cTotaler : public cGadget {
public:
    cTotaler();
    virtual void v1();  // 0x0045c0b4
    virtual void v7();  // 0x0045c3b4
    virtual void v8();  // 0x0045c494
    virtual void v11();  // 0x0045c48d
    virtual void v17();  // 0x0045c4ac
    virtual ~cTotaler();  // 0x0045c41c
    char pad197[0x1bc - 0x197];
};
// 0x0045cd1a size 0x1a1
class cTuningFork : public cGadget {
public:
    cTuningFork();
    virtual void v1();  // 0x0045c952
    virtual void v8();  // 0x0045ca67
    virtual void v11();  // 0x0045cbbb
    virtual void v13();  // 0x0045cbc2
    virtual void v17();  // 0x0045cbc9
    virtual void v18();  // 0x0045cca9
    virtual ~cTuningFork();  // 0x0045cac3
    char pad197[0x1a1 - 0x197];
};
// 0x0045d2af size 0x197
class cXorGate : public cGate {
public:
    cXorGate();
    virtual void v1();  // 0x0045d09a
    virtual void v17();  // 0x0045cfee
    virtual ~cXorGate();  // 0x0045d1a5
};
// 0x0045e733 size 0x4c
class CNewTypeDlg : public CDialog {
public:
    CNewTypeDlg();
    virtual void v7();  // 0x0045e004
    virtual void v29();  // 0x0045e00e
    virtual void v31();  // 0x0045e1c1
    virtual ~CNewTypeDlg();  // 0x0045e787
    char pad44[0x4c - 0x44];
};
// 0x0047a0ea size 0x08
class CException : public CObject {
public:
    CException();
    virtual void v0();  // 0x00469753
    virtual ~CException();  // 0x0047a154
    void operator delete(void* p) { ::operator delete(p); }
    char pad04[0x08 - 0x04];
};
// 0x0046103c size 0x0c
class CArchiveException : public CException {
public:
    CArchiveException();
    virtual void v0();  // 0x00460fff
    virtual ~CArchiveException();  // 0x00461098
    char pad08[0x0c - 0x08];
};
// 0x0046fdf9 size 0x68
class CControlBar : public CWnd {
public:
    CControlBar();
    virtual void v0();  // 0x0047817c
    virtual void v7();  // 0x004635a5
    virtual void v14();  // 0x00463644
    virtual void v22();  // 0x004638b0
    virtual void v23();  // 0x0046397e
    virtual void v25();  // 0x004637bb
    virtual void v28();  // 0x00464139
    virtual void v29();  // 0x00464189
    virtual void v30();  // 0x00463ef9
    virtual void v31();  // 0x0046381e
    virtual void v32();  // 0x0046386b
    virtual void v33();  // 0x00482cb8
    virtual void v34();  // 0x004641e6
    virtual void v35();  // 0x00462a49
    virtual void v36();  // 0x00462f7e
    virtual void v37();  // 0x00462b35
    virtual ~CControlBar();  // 0x00463735
    char pad30[0x68 - 0x30];
};
// 0x004644b8 size 0x30
class AFX_TOOLTIP : public CWnd {
public:
    AFX_TOOLTIP();
    virtual void v7();  // 0x00462694
    virtual ~AFX_TOOLTIP();  // 0x0046450c
};
// 0x0046fe4d size 0x70
class CDialogBar : public CControlBar {
public:
    CDialogBar();
    virtual void v0();  // 0x00464794
    virtual void v31();  // 0x00464710
    virtual void v33();  // 0x0046477e
    virtual ~CDialogBar();  // 0x00464565
    char pad68[0x70 - 0x68];
};
// 0x0047570f size 0x28
class CCmdUI {
public:
    CCmdUI();
    virtual void v0();  // 0x00464c12
    virtual void v1();  // 0x00464ce8
    virtual void v2();  // 0x00464d73
    virtual void v3();  // 0x00464ddd
    char pad04[0x28 - 0x04];
};
// 0x0046fea1 size 0x40
class CPreviewDC : public CDC {
public:
    CPreviewDC();
    virtual void v0();  // 0x00466489
    virtual void v5();  // 0x0046510d
    virtual void v6();  // 0x00465089
    virtual void v8();  // 0x004650ee
    virtual void v9();  // 0x004651c0
    virtual void v10();  // 0x00465225
    virtual void v11();  // 0x004653bf
    virtual void v12();  // 0x0046561f
    virtual void v13();  // 0x00465671
    virtual void v14();  // 0x004656a7
    virtual void v15();  // 0x004656dd
    virtual void v16();  // 0x00465705
    virtual void v17();  // 0x0046573e
    virtual void v18();  // 0x00465777
    virtual void v19();  // 0x004657b4
    virtual void v20();  // 0x004657f7
    virtual void v21();  // 0x00465834
    virtual void v25();  // 0x00465bd5
    virtual void v26();  // 0x00465bfa
    virtual void v27();  // 0x00465d44
    virtual void v28();  // 0x00465ea8
    virtual void v29();  // 0x00465ef1
    virtual void v30();  // 0x00465f10
    virtual ~CPreviewDC();  // 0x0046513f
    char pad10[0x40 - 0x10];
};
// 0x004709fa size 0x44
class CCommonDialog : public CDialog {
public:
    CCommonDialog();
    virtual void v31();  // 0x00466600
    virtual void v32();  // 0x0046661f
    virtual ~CCommonDialog();  // 0x00470a52
};
// 0x00467128 size 0x1e4
class CFileDialog : public CCommonDialog {
public:
    CFileDialog();
    virtual void v0();  // 0x0046710b
    virtual void v28();  // 0x00466feb
    virtual void v33();  // 0x004670f8
    virtual void v34();  // 0x004670ff
    virtual void v35();  // 0x00467106
    virtual ~CFileDialog();  // 0x00467184
    char pad44[0x94 - 0x44];
    CString m94;
    char pada0[0x1e4 - 0xa0];
};
// 0x00470a88 size 0x8a
class CPrintDialog : public CCommonDialog {
public:
    CPrintDialog();
    virtual void v0();  // 0x004676d1
    virtual void v7();  // 0x004671d4
    virtual void v28();  // 0x0046740d
    virtual void v33();  // 0x0046730a
    virtual ~CPrintDialog();  // 0x00470ae0
    char pad44[0x8a - 0x44];
};
// 0x00469559 size 0x60
class CDocTemplate : public CCmdTarget {
public:
    CDocTemplate();
    virtual void v0();  // 0x0046953c
    virtual void v12();  // 0x00482cb8
    virtual void v13();  // 0x00482cb8
    virtual void v14();  // 0x004690a7
    virtual void v15();  // 0x004690b5
    virtual void v16();  // 0x0046908f
    virtual void v17();  // 0x004690c2
    virtual void v18();  // 0x004691ce
    virtual void v19();  // 0x00469211
    virtual void v20();  // 0x0046932d
    virtual void v21();  // 0x0046944e
    virtual void v22();  // 0x004694a1
    virtual void v23();  // 0x00482cb8
    virtual void v24();  // 0x00482cb8
    virtual void v25();  // 0x004694f6
    virtual ~CDocTemplate();  // 0x00468fc3
    char pad1c[0x54 - 0x1c];
    CString m54;
};
// 0x00468d6a size 0x64
class CSingleDocTemplate : public CDocTemplate {
public:
    CSingleDocTemplate();
    virtual void v0();  // 0x00468d4d
    virtual void v12();  // 0x004689a6
    virtual void v13();  // 0x004689b7
    virtual void v14();  // 0x004689de
    virtual void v15();  // 0x004689fa
    virtual void v23();  // 0x00468a15
    virtual void v24();  // 0x00468cca
    virtual ~CSingleDocTemplate();  // 0x00468967
    char pad60[0x64 - 0x60];
};
// 0x004698a6 size 0x08
class CMemoryException : public CException {
public:
    CMemoryException();
    virtual void v0();  // 0x0046975d
    virtual ~CMemoryException();  // 0x00469902
};
// 0x00469967 size 0x08
class CNotSupportedException : public CException {
public:
    CNotSupportedException();
    virtual void v0();  // 0x00469767
    virtual ~CNotSupportedException();  // 0x004699c7
};
// 0x0046a300 size 0x0c
class CFile : public CObject {
public:
    CFile();
    virtual void v0();  // 0x0046a2e3
    virtual void v5();  // 0x00469e2b
    virtual void v6();  // 0x00469c56
    virtual void v7();  // 0x00469b78
    virtual void v8();  // 0x00469dfa
    virtual void v9();  // 0x00469f44
    virtual void v10();  // 0x00469f76
    virtual void v11();  // 0x00469d7b
    virtual void v12();  // 0x00469db6
    virtual void v13();  // 0x00469ef2
    virtual void v14();  // 0x00469f1b
    virtual void v15();  // 0x00469ecf
    virtual void v16();  // 0x00469e5a
    virtual void v17();  // 0x00469e82
    virtual void v18();  // 0x00469fc9
    virtual ~CFile();  // 0x00469b21
    char pad04[0x0c - 0x04];
};
// 0x0046aaca size 0x2c
class CRecentFileList {
public:
    CRecentFileList();
    virtual void v0();  // 0x0046a4cb
    virtual void v1();  // 0x0046a662
    virtual void v2();  // 0x0046a8f3
    virtual void v3();  // 0x0046a85c
    virtual ~CRecentFileList();  // 0x0046a43a
    char pad04[0x0c - 0x04];
    CString m0c;
    CString m18;
    char pad24[0x2c - 0x24];
};
// 0x0046b2ee size 0x10
class CFileException : public CException {
public:
    CFileException();
    virtual void v0();  // 0x0046b2b4
    virtual ~CFileException();  // 0x0046b346
    char pad08[0x10 - 0x08];
};
// 0x0046bd5d size 0x1c
class CMapPtrToPtr : public CObject {
public:
    CMapPtrToPtr();
    virtual void v0();  // 0x0046bd40
    virtual ~CMapPtrToPtr();  // 0x0046b9e0
    char pad04[0x1c - 0x04];
};
// 0x004720e9 size 0x60
class CScrollView : public CView {
public:
    CScrollView();
    virtual void v0();  // 0x0047207c
    virtual void v7();  // 0x00470c20
    virtual void v15();  // 0x00471b8f
    virtual void v29();  // 0x00471cca
    virtual void v30();  // 0x00471e3f
    virtual void v35();  // 0x00470ca5
    virtual ~CScrollView();  // 0x00470c66
    char pad34[0x60 - 0x34];
};
// 0x0046ff84 size 0x10c
class CPreviewView : public CScrollView {
public:
    CPreviewView();
    virtual void v0();  // 0x0046fddc
    virtual void v7();  // 0x0046deb2
    virtual void v35();  // 0x0046eadb
    virtual void v37();  // 0x0046e4eb
    virtual void v39();  // 0x0046ebf0
    virtual void v46();  // 0x0046e5f4
    virtual void v47();  // 0x0046e652
    virtual void v48();  // 0x0046fabe
    virtual ~CPreviewView();  // 0x0046df84
    char pad60[0x6c - 0x60];
    CDC m6c;
    char pad7c[0x10c - 0x7c];
};
// 0x00470b88 size 0x44
class CPrintingDialog : public CDialog {
public:
    CPrintingDialog();
    virtual void v29();  // 0x0047007c
    virtual void v32();  // 0x004700af
    virtual ~CPrintingDialog();  // 0x00470be0
};
// 0x0047574d size 0x2c
class CTestCmdUI : public CCmdUI {
public:
    CTestCmdUI();
    virtual void v0();  // 0x00473f53
    virtual void v1();  // 0x00473f6b
    virtual void v2();  // 0x00473f70
    virtual void v3();  // 0x00473f75
    char pad28[0x2c - 0x28];
};
// 0x0047a1d9 size 0x08
class CPen : public CGdiObject {
public:
    CPen();
    virtual void v0();  // 0x00479ee4
    virtual ~CPen();  // 0x0047a229
};
// 0x0047a495 size 0x08
class CUserException : public CException {
public:
    CUserException();
    virtual void v0();  // 0x00479dfd
    virtual ~CUserException();  // 0x0047a4ed
};
// 0x0047a579 size 0x08
class CResourceException : public CException {
public:
    CResourceException();
    virtual void v0();  // 0x00479df3
    virtual ~CResourceException();  // 0x0047a5d5
};
// 0x0047a31d size 0x54
class CPaintDC : public CDC {
public:
    CPaintDC();
    virtual void v0();  // 0x00479e6b
    virtual ~CPaintDC();  // 0x00479ad3
    char pad10[0x54 - 0x10];
};
// 0x0047a3c5 size 0x14
class CWindowDC : public CDC {
public:
    CWindowDC();
    virtual void v0();  // 0x00479e61
    virtual ~CWindowDC();  // 0x00479a30
    char pad10[0x14 - 0x10];
};
// 0x0047a371 size 0x14
class CClientDC : public CDC {
public:
    CClientDC();
    virtual void v0();  // 0x00479e57
    virtual ~CClientDC();  // 0x0047998a
    char pad10[0x14 - 0x10];
};
// 0x0047b13e size 0x08
class CRgn : public CGdiObject {
public:
    CRgn();
    virtual void v0();  // 0x00479f16
    virtual ~CRgn();  // 0x0047b18e
};
// 0x0047da84 size 0x08
class typeinfo {
public:
    typeinfo();
    virtual ~typeinfo();  // 0x0047d709
    char pad04[0x08 - 0x04];
};
#pragma pack()
