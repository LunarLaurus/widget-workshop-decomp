// 0x004331ff MATCH flags=-3 -r- -O1 -Ov size=39
// Written by hand from the original. Names are guesses.
// symbol=@CAboutDlg@$bctr$qv
#include "mfcrecords.h"

class CAboutDlg : public CDialog {
public:
    CAboutDlg();
    virtual void v7();
    virtual void v21();
};

CAboutDlg::CAboutDlg()
    : CDialog(0x64, 0)
{
}
