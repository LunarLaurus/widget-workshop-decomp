// OPEN: the steps are the same; the temporaries of the MFC point, size and rectangle sit in other stack places and the
// frame differs. Tried two other forms of TopLeft and of the offset. Gate line:
// DIFFERENT size differs: 426 bytes, declared 431; DISTANCE order=10 size=5 slots=44 regs_local=0 regs_eval=0 bytes=201
// 0x00422f2f OPEN flags=-3 -r- -O1 -Ov size=431
// Draws the first picture at a place, inside a rectangle or else inside its own bounds. guess: every name.
#include "cFrameSet.h"
#include "cDC.h"

extern "C" int __stdcall CopyRect(RECT* to, const RECT* from);

struct CWinPoint : public CPoint                    // MFC's CPoint, with the parts used here
{
    CWinPoint(int newX, int newY)                   { x = newX; y = newY; }
    CWinPoint(CPoint p)                             { *(CPoint*)this = p; }
};

struct CWinRect : public RECT                       // MFC's CRect, with the parts used here
{
    CWinRect(int l, int t, int r, int b)            { left = l; top = t; right = r; bottom = b; }
    CWinRect()                                      { }
    void CopyFrom(const RECT* r)                    { CopyRect(this, r); }
    CWinRect(CPoint p, tagSIZE s)                   { right = (left = p.x) + s.cx; bottom = (top = p.y) + s.cy; }
    CWinPoint TopLeft() const                       { return CWinPoint(left, top); }
    CSize Size() const                              { tagSIZE s; s.cx = right - left; s.cy = bottom - top; return s; }
};

inline CWinPoint operator-(CPoint a, CPoint b)      { return CWinPoint(a.x - b.x, a.y - b.y); }
inline CWinPoint operator+(CPoint a, CPoint b)      { return CWinPoint(a.x + b.x, a.y + b.y); }
inline CWinRect ToCRect(const cRect& r)             { return CWinRect(r.left, r.top, r.right, r.bottom); }

extern cRect fn_0041191c(const RECT& r);

void fn_00422f2f(cFrameSet* frames, cGraphicPort* port, CPoint at, const RECT* rect)
{
    CWinRect box;
    if (rect)
        box.CopyFrom(rect);
    else
        CopyRect(&box, &ToCRect(frames->Bounds(1)));
    CWinPoint tl = box.TopLeft();
    CWinPoint offset(at.x - tl.x, at.y - tl.y);
    CSize size = box.Size();
    cRect clip = fn_0041191c(CWinRect(CWinPoint(box.left + offset.x, box.top + offset.y), size));
    frames->Draw(1, cPoint(offset.x, offset.y), clip, port);
}
