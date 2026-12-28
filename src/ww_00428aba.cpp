// 0x00428aba MATCH flags=-3 -r- -O1 -Ov size=108
// symbol=@cGadgetUpdateElement@$bdtr$qv
#pragma pack(1)
// 0x00436412 size 0x0c
class FElement {
public:
    FElement();
    virtual ~FElement() {}
    virtual void v1();
    char pad04[0x0c - 0x04];
};
class CWResourceElement;
template <class T> class FTElement : public FElement {
public:
    FTElement();
};
// 0x0047b65b size 0x04
class CObject {
public:
    CObject();
    virtual void v0();
    virtual ~CObject() {}
    virtual void v2();
    virtual void v3();
    virtual void v4();
    void operator delete(void* p) { ::operator delete(p); }
};
class cOffscreenUpdateElement;
// 0x00428a2b size 0x0c
class cOffscreenUpdateElement : public FTElement<cOffscreenUpdateElement> {
public:
    cOffscreenUpdateElement();
    virtual void v2();
    virtual void v3();
    virtual void v4();
};
// 0x00438f9c size 0x04
class CWSprite {
public:
    CWSprite();
    virtual void v0();
    virtual ~CWSprite() {}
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
// 0x004283e0 size 0x45c
// Guess: the gadget this element draws. Only the slot and the flag are known.
class cGadgetUpdateTarget {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Refresh();
    char pad04[0x0d - 0x04];
    char dirty;
};

class cGadgetUpdateElement : public cOffscreenUpdateElement {
public:
    cGadgetUpdateElement();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual ~cGadgetUpdateElement() {
        m0c->dirty = 1;
        m0c->Refresh();
    }
    cGadgetUpdateTarget* m0c;
    CWinGDib m10;
};
#pragma pack()

extern cGadgetUpdateElement* g_owned;

void use()
{
    delete g_owned;
}
