// cTextLabel: the class name is from tables/functions.csv. Other names are guesses.
#include "cGadget.h"

class cTextLabel : public cGadget
{
public:
    void DrawAt(cGraphicPort* port, cPoint at, char flag);    // 0x0045b31c
    virtual void Draw(cGraphicPort* port, cRect* clip);
};

extern char g_00493ddc;

// 0x0045b51e MATCH flags=-3 -r- -O1 -Ov size=243
void cTextLabel::Draw(cGraphicPort* port, cRect* clip)
{
    cRect r;
    r = *clip & (fBounds + fPos);
    if (!r.IsEmpty())
        DrawAt(port, fPos, g_00493ddc);
}
