// The GDI pen of MFC 3.0, as far as a gadget that draws lines needs it. The classes and sizes are the same as in
// mfcrecords.h, which cannot stand beside cDC.h.
#ifndef CPEN_H
#define CPEN_H

struct CObject                                      // 4 bytes
{
    CObject();
    virtual struct CRuntimeClass* GetRuntimeClass() const;
    virtual ~CObject() {}
    void operator delete(void* p) { ::operator delete(p); }
};
struct CGdiObject : CObject                         // 8 bytes
{
    int handle;                                     // +0x04
    virtual struct CRuntimeClass* GetRuntimeClass() const;
    virtual ~CGdiObject() { DeleteObject(); }
    int DeleteObject();                             // 0x00479be9
};
struct CPen : CGdiObject
{
    CPen(int style, int width, unsigned long color);    // 0x00479c0a
    virtual struct CRuntimeClass* GetRuntimeClass() const;
    virtual ~CPen() {}
};

#endif
