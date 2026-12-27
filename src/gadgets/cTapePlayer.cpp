// cTapePlayer.cpp: the tape player. Functions in address order. The settings dialog (0x00459db3) and its button
// handler (0x00459fe8) are not written yet.
#include <mem.h>
#include "cTapePlayer.h"

void fn_00459db3(void* dialog);
void fn_00459fe8(void* button, void* player);
void fn_0041ca72(void* dialog, unsigned short item, void (*handler)(void* button, void* player));

static inline void Free(void* p)
{
    delete p;
}

// cTapePlayer::sCount (0x0049bf4c) is in _DATA after what the two unwritten functions would put there, so it is
// not defined here yet.
cFrameSet* cTapePlayer::sFrames;
cPointSet cTapePlayer::sPoints;

// 0x0045a057 MATCH flags=-3 -r- -O1 -Ov size=329
void cTapePlayer::Init()
{
    if (sCount == 0)
    {
        sFrames = new cFrameSet(1037);
        sPoints.Load(1037);
    }
    sCount++;
    fNameId = 2026;
    fDialog = fn_00459db3;
    fUnknown033 = 2;
    fSize = 40000;
    fRate = 11025;
    fTape = new char[40000];
    if (fTape)
    {
        memset(fTape, 0x80, 40000);
        fText = (char*)&fSize;
    }
    else
        fText = 0;
    fType = 'Tape';
    fBounds = sFrames->Bounds(1);
    LoadConnections(1037);
}

// 0x0045a1a0 MATCH flags=-3 -r- -O1 -Ov size=365
cTapePlayer::cTapePlayer(cPoint p)
{
    Init();
    fPos = p - sFrames->Bounds(1).Center();
    Redraw();
}

// 0x0045a30d MATCH flags=-3 -r- -O1 -Ov size=106
cTapePlayer::cTapePlayer(GadgetFile* file) : cGadget(file)
{
    Init();
    if (fTape)
        memcpy(fTape, (char*)file + cGadget::FileSize(), 40000);
    Redraw();
}

// 0x0045a377 MATCH flags=-3 -r- -O1 -Ov size=526
void cTapePlayer::Draw(cGraphicPort* port, cRect* clip)
{
    cRect r;
    r = *clip & (fBounds + fPos);
    if (!r.IsEmpty())
    {
        if (fFrame)
        {
            sFrames->Draw(2, fPos, *clip, port);
            if (fFrame & 1)
                sFrames->Draw(4, fPos + sPoints[0], *clip, port);
        }
        else
            sFrames->Draw(1, fPos, *clip, port);
        if (fError)
            DrawError(clip, port);
    }
}

// 0x0045a585 MATCH flags=-3 -r- -O1 -Ov size=163
cTapePlayer::~cTapePlayer()
{
    sCount--;
    if (sCount == 0)
    {
        delete sFrames;
        sFrames = 0;
        sPoints.Unload();
    }
    if (fTape)
    {
        Free(fTape);
        fTape = 0;
    }
}

// 0x0045a628 MATCH flags=-3 -r- -O1 -Ov size=7
char cTapePlayer::HasText(unsigned short output)
{
    return 1;
}

// 0x0045a62f MATCH flags=-3 -r- -O1 -Ov size=160
void cTapePlayer::Update()
{
    if (Input(0) != 0.0f)
    {
        if (!fText)
            Send(1);
        fText = (char*)&fSize;
        if (TimeOver(30))
        {
            fFrame++;
            Redraw();
        }
    }
    else
    {
        fText = 0;
        if (fFrame)
            Redraw();
        fFrame = 0;
    }
}

// 0x0045a6cf MATCH flags=-3 -r- -O1 -Ov size=68
long cTapePlayer::Unknown16(void* p)
{
    cGadget::Unknown16(p);
    p = (char*)p + cGadget::FileSize();
    memcpy(p, fTape, 40000);
    return FileSize();
}

// 0x0045a713 MATCH flags=-3 -r- -O1 -Ov size=19
long cTapePlayer::FileSize()
{
    return cGadget::FileSize() + 40000;
}

// 0x0045a726 MATCH flags=-3 -r- -O1 -Ov size=8
int cTapePlayer::Count()
{
    return sCount;
}

// 0x0045a72e MATCH flags=-3 -r- -O1 -Ov size=37 behind=62
void cTapePlayer::Unknown18(void* dialog)
{
    cGadget::Unknown18(dialog);
    fn_0041ca72(dialog, 3, fn_00459fe8);
}
