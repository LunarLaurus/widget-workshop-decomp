// 0x0043301a MATCH flags=-3 -r- -O1 -Ov size=50
// Written by hand from the original. Names are guesses.
// symbol=@CWidgetApp@$bctr$qv
#include "mfcrecords.h"

struct CWidgetApp : CWinApp {
    int fd4;
    CWidgetApp();
    virtual ~CWidgetApp() {}
};

CWidgetApp::CWidgetApp()
    : CWinApp(0)
{
    fd4 = 1;
}
