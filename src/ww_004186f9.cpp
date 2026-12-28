// OPEN: not yet the target's code. DISTANCE order=344 size=603 slots=163 regs_local=1 regs_eval=0 bytes=250
// 0x004186f9 OPEN flags=-3 -r- size=1001
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
// refs: 0x0046b64f takes the next item of the list at +0xa0, 0x0046b412 destructor of that list, 0x0046ca1d destructor of the base
// class, 0x00484937 GlobalFree and 0x0048485f GlobalDeleteAtom (import thunks), 0x00482850 the library operator delete; the
// destructor of CWinApp, which frees its document templates and its operating system resources

#include "mfcrecords.h"
struct CRecentFileList {  // 0x2c bytes with CStrings at +0x0c and +0x18, from the type record
    virtual void s0();  // GUESS: the virtual functions
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual ~CRecentFileList();
    char pad04[0x0c - 4];
    CString s0c;
    CString s18;
    char pad24[0x2c - 0x24];
};
extern CDocTemplate* fn_004786ff(CPtrList*);
extern "C" void* __stdcall GlobalFree(void* block);
extern "C" unsigned short __stdcall GlobalDeleteAtom(unsigned short atom);

CWinApp::~CWinApp()
{
    while (templates.count != 0)
        delete fn_004786ff(&templates);
    if (f88)
        GlobalFree(f88);
    if (f8c)
        GlobalFree(f8c);
    if (atom1)
        GlobalDeleteAtom(atom1);
    if (atom2)
        GlobalDeleteAtom(atom2);
    if (recent)
        delete recent;
}
